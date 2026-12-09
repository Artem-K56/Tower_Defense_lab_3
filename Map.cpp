#include "Map.h"
#include "Position.h"


#include <iostream>

Map::Map() {
        for (int i = 0; i < ROWS; i++)
            for (int j = 0; j < COLS; j++) {
           
                this->pos[i][j].Set_Pos_X(j);
                this->pos[i][j].Set_Pos_Y(i);
                type[i][j] = Type::EMPTY;
            }
        for (int i = 0; i < ROWS; i++) {
            type[i][0] = Type::BASE; 
        }
}

Map::~Map() {

}

void Map::Set_Enemy(Position pos) {
    if (pos.Get_Pos_X() >= 0 && pos.Get_Pos_X() < COLS &&
        pos.Get_Pos_Y() >= 0 && pos.Get_Pos_Y() < ROWS) {
        type[pos.Get_Pos_Y()][pos.Get_Pos_X()] = Type::ENEMY;
    }
}

void Map::Set_Tower(Position pos) {
    if (pos.Get_Pos_X() >= 0 && pos.Get_Pos_X() < COLS &&
        pos.Get_Pos_Y() >= 0 && pos.Get_Pos_Y() < ROWS) {
        type[pos.Get_Pos_Y()][pos.Get_Pos_X()] = Type::TOWER;
    }
}

void Map::Clear_Cell(Position pos) {
    if (pos.Get_Pos_X() >= 0 && pos.Get_Pos_X() < COLS &&
        pos.Get_Pos_Y() >= 0 && pos.Get_Pos_Y() < ROWS) {
        type[pos.Get_Pos_Y()][pos.Get_Pos_X()] = Type::EMPTY;
    }
}

bool Map::Is_Empty(Position pos) const {
    if (pos.Get_Pos_X() >= 0 && pos.Get_Pos_X() < COLS &&
        pos.Get_Pos_Y() >= 0 && pos.Get_Pos_Y() < ROWS) {
        return type[pos.Get_Pos_Y()][pos.Get_Pos_X()] == Type::EMPTY;
    }
    return false;
}

void Map::Print_Map() const {
    std::cout << "                     Tower Defense                    \n";
    std::cout << "|   | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10| 11| \n";

    for (int y = 0; y < ROWS; ++y) {
        std::cout << "| " << y + 1 << " | "; 
        for (int x = 0; x < COLS; ++x) {
            switch (type[y][x]) {
            case Type::EMPTY: std::cout << "  | "; break;
            case Type::TOWER: std::cout << "T | "; break;
            case Type::ENEMY: std::cout << "E | "; break;
            case Type::BASE:  std::cout << "B | "; break;
            case Type::PLAYER:std::cout << "P | "; break;
            }
        }
        std::cout << "\n";
    }
    std::cout << "\n";
}
