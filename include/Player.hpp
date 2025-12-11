#include <string>
#ifndef PLAYER_HPP
#define PLAYER_HPP


class Player {
    int x;
    int y;
    int hp;
    int gold;

    public:
    Player(int hp, int gold);
    ~Player();

    void move(char direction, int n);
    void addGold(int num);
    void deductHP(int num);


    // operator overloads
    /*
    Player& = reference to the og player, so if you make any changes to the ref, it'll affect the OG var
    int* ptr = &var -> ptr points to the memory address of var
    */
    Player& operator+=(int other);    // add gold
    Player& operator-=(int other);    // subtract gold
    bool operator==(const Player& other) const;
    bool operator<(const Player& other) const;

    int getHP() const;
    int getGold() const;
    int getX() const;
    int getY() const;

    void setPos(int otherX, int otherY);
};


#endif
