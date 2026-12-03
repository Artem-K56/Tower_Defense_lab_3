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

// Проверка границ для перемещения курсора игрока
bool ControlPlayer::checkBorder(Position newPos) {
    if (newPos.Get_Pos_Y() < 0 || newPos.Get_Pos_Y() >= 5 ||
        newPos.Get_Pos_X() < 1 || newPos.Get_Pos_X() >= 9) {
        return true;
    }
    return false;
}

void ControlPlayer::checkMove(Position newPos) {
    bool result = this->checkBorder(newPos);

    if (result == false) {
        this->pos = newPos;
        printf("Cursor coordinates: (%d;%d)\n", this->pos.Get_Pos_X(), this->pos.Get_Pos_Y()+1);
    }
    else {
        printf("The border of the map! Moving is impossible! Your current position (%d; %d)\n",
            this->pos.Get_Pos_X(), this->pos.Get_Pos_Y()+1);
    }
}

char ControlPlayer::movePlayer() {
    if (_kbhit()) {
        char key = _getch();

        // Создание новой позицию (копия старой)
        Position newPos = this->Get_Pos();

        // Изменяем новую позицию в зависимости от нажатой клавиши
        switch (key) {
        case 'W': case 'w':
            newPos.Set_Pos_Y(newPos.Get_Pos_Y() - 1);
            checkMove(newPos);
            return 'W';
        case 'S': case 's':
            newPos.Set_Pos_Y(newPos.Get_Pos_Y() + 1);
            checkMove(newPos);
            return 'S';
        case 'A': case 'a':
            newPos.Set_Pos_X(newPos.Get_Pos_X() - 1);
            checkMove(newPos);
            return 'A';
        case 'D': case 'd':
            newPos.Set_Pos_X(newPos.Get_Pos_X() + 1);
            checkMove(newPos);
            return 'D';
        case 'M': case 'm':
            return 'M';
        default:
            return 0;
        }

    }
}