#include "Enemy.hpp"
#include "Gold.hpp"



#ifndef GAME_HPP
#define GAME_HPP

#include <map>
#include "Grid.hpp"
#include "Player.hpp"

class Game {
    Grid grid;
    Player player;
    std::map<char, int> goldValues;
    bool hasGoalGold;
    int goalX, goalY;

    public:
        Game();
        void run(); // run game
};






#endif