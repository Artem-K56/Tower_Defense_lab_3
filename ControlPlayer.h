#pragma once
#include "Position.h"

class ControlPlayer {
public:
    static const int MIN_X = 1;
    static const int MAX_X = 9;
    static const int MIN_Y = 0;
    static const int MAX_Y = 5;

private:
    Position pos;

public:
    ControlPlayer();
    ControlPlayer(int valueX, int valueY);
    ~ControlPlayer();

    Position Get_Pos() const;

    void Set_Pos(Position position);

    bool checkBorder(Position position) const;
    char movePlayer();
    bool tryMove(int dx, int dy);
};