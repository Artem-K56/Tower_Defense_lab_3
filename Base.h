#pragma once
#include "Position.h"

class Base {
private:
    Position pos;
    bool is_destroyed;
    int max_health = 0;
    int health = 0;


public:
    Base();
    Base(int x, int y, int max_health, int health, bool is_destroyed);
    ~Base();

    Position Get_Pos() const;
    bool Get_Is_Destroyed() const;
    int Get_Max_Health() const;
    int Get_Health() const;

    void Set_Pos(Position pos);
    void Set_Is_Destroyed(bool is_destroyed);
    void Set_Max_Health(int max_health);
    void Set_Health(int health);
};