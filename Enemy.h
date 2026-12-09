#pragma once
#include "Position.h"

class Enemy {

private: 
    Position pos;
    int health;     
    bool is_destroyed;
    int score;      
    int gold;



public:
    Enemy();
    Enemy(int x, int y, int health, int score, int gold);
    ~Enemy();

    Position Get_Pos() const;
    int Get_Health() const;
    bool Get_Is_Destroyed() const;
    int Get_Score() const;
    int Get_Gold() const;

    void Set_Pos(Position position);
    void Set_Health(int health);
    void Set_Is_Destroyed(bool is_destroyed);
    void Set_Score(int score);
    void Set_Gold(int gold);
};