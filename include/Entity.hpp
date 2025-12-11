#ifndef ENTITY_HPP
#define ENTITY_HPP

class Player;

class Entity {
    public:
        virtual ~Entity() {}
        virtual void interact(Player &p) = 0;
};







#endif