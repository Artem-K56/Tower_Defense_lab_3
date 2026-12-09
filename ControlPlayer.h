#pragma once
#include "Position.h"
#include "Map.h"


class ControlPlayer {
private:
    Position pos;

public:
    ControlPlayer();
    ControlPlayer(int valueX, int valueY);
    ~ControlPlayer();
    Position Get_Pos();
    char movePlayer();
    bool tryMove(int dx, int dy);

};