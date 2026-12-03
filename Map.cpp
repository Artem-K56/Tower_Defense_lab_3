#include "Map.h"
#include "Position.h"


#include <iostream>

Map::Map() {
        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 12; j++) {
           
                this->pos[i][j].Set_Pos_X(i);
                this->pos[i][j].Set_Pos_Y(j);
                this->pos[i][j].Set_Id(0);
            }

}

Map::~Map() {

}

void Map::Print() const {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 12; ++j) {
            std::cout << "[id=" << pos[i][j].Get_Id()
                << " x=" << pos[i][j].Get_Pos_X()
                << " y=" << pos[i][j].Get_Pos_Y()
                << "] ";
        }
        std::cout << '\n';
    }
}

void Map::Print_Map() const {
    std::cout << "--- THIS IS THE MAP ---\n";
    std::cout << "| 0 | 1 | 2 | 3 |\n";
    std::cout << "| P |   |   |   |\n";
}
