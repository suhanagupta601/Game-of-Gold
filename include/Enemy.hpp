#include "Entity.hpp"
#ifndef ENEMY_HPP
#define ENEMY_HPP

class Enemy : public Entity {
    private:
        int hp;
        int attackDamage;
        int value;

    public:
        Enemy(int hp, int attack, int val);
        void interact(Player& p) override;
};



#endif
