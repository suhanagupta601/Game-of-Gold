#ifndef GOLD_HPP
#define GOLD_HPP

#include "Entity.hpp"

class Gold : public Entity {
    private:
        int goldAmt;

    public:
        Gold(int g);
        void interact(Player& p) override;
};



#endif
