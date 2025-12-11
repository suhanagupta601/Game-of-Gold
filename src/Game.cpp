#include "Game.hpp"
#include <iostream>

Game::Game()

    :grid(rand() % 5 + 5, rand() % 5 + 5), // 5 - 9 grids
    player(100, 0) ,
    hasGoalGold(false) {

        // stubs examples for gold values => need to randomize
        goldValues['g'] = 10;
        goldValues['G'] = 100;

        //player pos
        grid.set(0, 0, 'P');

        // Place goal gold (G) far from start
        goalX = grid.getColNum() - 1;
        goalY = grid.getRowNum() - 1;
        grid.set(goalY, goalX, 'G');

        //stub => need to randomize pos and --add more enemies--
        int enemyX = rand() % grid.getColNum();
        int enemyY = rand() % grid.getRowNum();

        if (enemyX == 0 || enemyY == 0) {
            enemyX = 1;
            enemyY = 1; 
        }
        grid.set(enemyY, enemyX, 'E');

        // stub => randomize placement of gold
        for (int i = 0; i < 5; i++) {
            int goldX, goldY;
            do {
                goldX = rand() % grid.getColNum();
                goldY = rand() % grid.getRowNum();
            } while ((goldX == 0 && goldY == 0) || 
                    (goldX == goalX && goldY == goalY) ||
                    grid.get(goldY, goldX) != '.');
        
            grid.set(goldY, goldX, 'g');
        }
    }

    void Game::run() {
        std::cout << "WELCOME TO THE GAME OF GOLD - start collecting gold to reach GOAL and return back to the start to win" <<std::endl;

        while(player.getHP() > 0) {
        
            // make grid
            for (int i = 0; i < grid.getRowNum(); i++) {
                for (int j = 0; j < grid.getColNum(); j++) {
                    std::cout << grid.get(i, j) << ' ';
                }
                std::cout << std::endl;
            }
            std::cout << "HP: " << player.getHP() 
                  << " | Gold: " << player.getGold() 
                  << (hasGoalGold ? " | Has Goal Gold" : "") << std::endl;

            char move;
            std::cout << "To move, press w(up), s(down, d(right), a(left) or q(quit) :";
            std::cin >> move;

            if (move == 'q') {
                std::cout << "Quit = Lose - You have LOST" << std::endl;
                break;
            }

            // in order to move, P needs to move so reset current p pos

            int oldX = player.getX();
            int oldY = player.getY();

            // catch iae
            try {
                player.move(move, 0);
            } 
            catch (std::invalid_argument& e) {
                std::cout << "error - invalid move: " << e.what() << std::endl;                
                continue;
            }


            // check bounds of player after the move to make sure it is valid
            if (player.getX() < 0 || player.getX() >= grid.getColNum() ||
                player.getY() < 0 || player.getY() >= grid.getRowNum()) {
                
                std::cout << "You hit a wall" << std::endl;
                player.setPos(oldX, oldY);
                continue;
            }

            char tile = grid.get(player.getY(), player.getX());
            grid.set(oldY, oldX, '.'); // Clear old position

        //  catch iae
        try {
            if (tile == 'E') {
                Enemy e(30, 5, 20);
                e.interact(player);
                grid.set(player.getY(), player.getX(), '.');
            }
            else if (tile == 'g') {
                Gold g(goldValues['g']);
                g.interact(player);
            }
            else if (tile == 'G') {
                if (!hasGoalGold) {
                    std::cout << "You found the GOAL GOLD! Now return to start (0,0)!" << std::endl;
                    hasGoalGold = true;
                    player.addGold(goldValues['G']);
                }
            }
        }
        catch (const std::out_of_range& e) {
            std::cout << "Gold error: " << e.what() << std::endl;
            std::cout << "Setting gold to be 0u." << std::endl;
            player.addGold(-player.getGold()); // Reset to 0
        }

        // Update player position
        grid.set(player.getY(), player.getX(), 'P');


        // Check win condition
        if (hasGoalGold && player.getX() == 0 && player.getY() == 0) {
            std::cout << "YOU WIN!" << std::endl;
            std::cout << "Final gold: " << player.getGold() << std::endl;
            break;
        }

        if (player.getHP() <= 0) {
            std::cout << "YOU LOST :(" << std::endl;
            break;
        }
    }
}