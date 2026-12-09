#include "ControlPlayer.h"
#include <conio.h> 
#include <iostream>

ControlPlayer::ControlPlayer() {
    this->pos.Set_Pos_X(1);
    this->pos.Set_Pos_Y(0);
}

ControlPlayer::ControlPlayer(int valueX, int valueY) {
    this->pos.Set_Pos_X(valueX);
    this->pos.Set_Pos_Y(valueY);
}

ControlPlayer::~ControlPlayer() {

}

Position ControlPlayer::Get_Pos(){ return this->pos; }


char ControlPlayer::movePlayer() {
    if (_kbhit()) {
        char key = _getch();

        switch (key) {
        case 'W': case 'w': return 'W';
        case 'S': case 's': return 'S';
        case 'A': case 'a': return 'A';
        case 'D': case 'd': return 'D';
        case 'B': case 'b': return 'B';
        }

    }
    return 0;
}

bool ControlPlayer::tryMove(int dx, int dy) {
    Position newPos = this->Get_Pos();
    newPos.Set_Pos_X(newPos.Get_Pos_X() + dx);
    newPos.Set_Pos_Y(newPos.Get_Pos_Y() + dy);

    if (newPos.Get_Pos_X() < 1 || newPos.Get_Pos_X() >= 9 ||
        newPos.Get_Pos_Y() < 0 || newPos.Get_Pos_Y() >= 5) {
        return false; 
    }

    this->pos = newPos; 
    return true;        
}