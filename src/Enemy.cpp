#include "Enemy.hpp"
#include "Player.hpp"
#include <iostream>


Enemy::Enemy(int hp, int attackDamage, int value)
    : hp(hp), attackDamage(attackDamage), value(value) {}

void Enemy::interact(Player& p) {
    std::cout << "You have encountered an ENEMY with HP:" << hp << std::endl;

    while (hp > 0 && p.getHP() > 0) {
        std::cout << "Will you FIGHT (f) or FLEE (l)?";
        char c;
        std::cin >> c;

        if (c == 'f') {
            hp -= 10; // deduct enemy hp
            p.deductHP(attackDamage); // deduct cost of fighting enemy from player

            std::cout << "You have chosen to FIGHT! Enemy HP:" << hp << std::endl;
            std::cout << "You took " << attackDamage << " damage" << std::endl;
        }

        else if (c == 'l') {
            std::cout << "You have chosen to FLEE and dropped 10u of gold :(" << std::endl;
            p.addGold(-10);
            return;
        }

        else {
            std::cout << "error: choose 'f' for fight, 'l' for flee" << std::endl;
        }

    }

    if (hp <= 0) {
        std::cout << "Enemy has been 100% defeated. You now have " << value << " gold added to your total" << std::endl;
        p.addGold(value);
    }



}