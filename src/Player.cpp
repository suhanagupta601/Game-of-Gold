#include "Player.hpp"
#include <iostream>


// constructor
Player::Player(int hp, int gold)
    :x(0), y(0), hp(hp), gold(gold) {} // assign values when youc create player

    Player::~Player(){}

    void Player::move(char direction, int n) {
        if (direction == 'w') {
            y--;
        }
        else if (direction == 's') {
            y++;
        }
        else if (direction == 'd') {
            x++;
        }
        else if (direction == 'a') {
            x--;
        }
        else {throw std::invalid_argument("enter w, s, d, or a to proceed");}
    }


    void Player::addGold(int num) {
        if (gold < 0) {
            throw std::out_of_range("Gold cannot be negative!");
        }
        gold += num;
    }

    void Player::deductHP(int num) {
        hp -= num;
    }

    Player& Player::operator+=(int other) { // add gold
        gold += other;
        return *this;

    }

    Player& Player::operator-=(int other) { // deduct gold
        gold -= other;
        return *this;
    }

    bool Player::operator==(const Player& other) const {
        return this->gold == other.gold && this->hp == other.hp;

    }
    bool Player::operator<(const Player& other) const {
        return this->gold < other.gold;

    }





    int Player::getHP() const {
        return hp;

    }
    int Player::getGold() const {
        return gold;

    }
    int Player::getX() const {
        return x;
    }
    int Player::getY() const {
        return y;
    }

    void Player::setPos(int otherX, int otherY) {
        x = otherX;
        y = otherY;
    }
