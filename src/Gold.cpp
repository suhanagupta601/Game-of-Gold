#include "Gold.hpp"
#include "Player.hpp"
#include <iostream>


Gold::Gold(int goldAmt) 
    : goldAmt(goldAmt) {}

void Gold::interact(Player& p) {
    std::cout << "You found " << goldAmt << " gold!" << std::endl;
    p.addGold(goldAmt);
}
