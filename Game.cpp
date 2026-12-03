#include "Game.h"

#include <iostream>

Game::Game() {
    this->game_is_over = false;
}

Game::~Game() {
}

bool Game::Get_Game_Is_Over() const { return this->game_is_over; }

Map Game::Get_Map() const { return this->map; }

void Game::Update() {
    
    char key = this->controlPlayer.movePlayer();
    
    if (key == 0) return;

    system("cls");

    switch (key) {
    case 'W': case 'w':
    case 'S': case 's':
    case 'A': case 'a':
    case 'D': case 'd':
        this->map.Print_Map();
        break;

    default:
        break;
    }



}