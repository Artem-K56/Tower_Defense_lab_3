#include "Game.h"

#include <iostream>
#include <algorithm>


Game::Game() {
    this->game_is_over = false;
    this->playerGold = 5000; 
    this->playerScore = 0;
    enemies.push_back(Enemy(10, 2, 100, 1000, 500));
    enemies.push_back(Enemy(9, 3, 100, 1000, 500));
    enemies.push_back(Enemy(9, 1, 100, 1000, 500));

    for (const auto& enemy : enemies) {
        this->map.Set_Enemy(enemy.Get_Pos());
    }
}



Game::~Game() {
}

bool Game::Get_Game_Is_Over() const { return this->game_is_over; }

Map Game::Get_Map() const { return this->map; }

int Game::Get_PlayerGold() const { return this->playerGold; }

void Game::SpendGold(int amount) { this->playerGold -= amount; }

void Game::AddGold(int amount) { this->playerGold += amount; }

int Game::Get_PlayerScore() const { return this->playerScore; }

void Game::AddScore(int amount) { this->playerScore += amount; }

bool Game::checkVictory() {
    if (enemies.empty()) {
        this->game_is_over = true;
        return true;
    }
    return false;
}

void Game::Update() {
    
    char key = this->controlPlayer.movePlayer();
    
    if (key == 0) return;

    system("cls");

    bool moved = false;
    bool towerBuilt = false;
    bool errorGold = false;
    bool errorCell = false;
    Position cursorPos = this->controlPlayer.Get_Pos();

    switch (key) {
        
    case 'W': case 'w': moved = this->controlPlayer.tryMove(0, -1); break;
    case 'S': case 's': moved = this->controlPlayer.tryMove(0, 1);  break;
    case 'A': case 'a': moved = this->controlPlayer.tryMove(-1, 0); break;
    case 'D': case 'd': moved = this->controlPlayer.tryMove(1, 0);  break;
    case 'B': case 'b': {
        int towerCost = 1000; 

        
        if (this->playerGold < towerCost) {
            errorGold = true;
            break;
        }

        if (!this->map.Is_Empty(cursorPos)) {
            errorCell = true;
            break;
        }

        this->SpendGold(towerCost);
        towers.push_back(Tower(cursorPos.Get_Pos_X(), cursorPos.Get_Pos_Y(), 100, 50, 1000, 12));
        this->map.Set_Tower(cursorPos);

        towerBuilt = true;
        break;
    }
    
    }

    this->map.Print_Map();

    std::cout << "\nЗолото: " << this->playerGold << " | Счет: " << this->playerScore << "\n";

    for (auto& tower : towers) {
        int enemyIndex = tower.FindTarget(enemies);

        if (enemyIndex != -1) {
            tower.Attack(enemies[enemyIndex]);

            if (enemies[enemyIndex].Get_Is_Destroyed()) {
                this->AddGold(enemies[enemyIndex].Get_Gold());
                this->AddScore(enemies[enemyIndex].Get_Score());
                this->map.Clear_Cell(enemies[enemyIndex].Get_Pos());
            }
        }
    }

    enemies.erase(
        std::remove_if(enemies.begin(), enemies.end(),
            [](const Enemy& enemy) { return enemy.Get_Is_Destroyed(); }),
        enemies.end()
    );

    if (towerBuilt) {
        std::cout << "Башня успешно построена!" << std::endl;
    }
    else if (errorGold) {
        std::cout << "Недостаточно золота для постройки башни." << std::endl;
    }
    else if (errorCell) {
        std::cout << "Невозможно построить башню. Клетка занята." << std::endl;
    }


    Position p = this->controlPlayer.Get_Pos();

    if (key == 'W' || key == 'S' || key == 'A' || key == 'D') {
        if (moved) {
            std::cout << "Координаты курсора: (" << p.Get_Pos_X() << ";" << (p.Get_Pos_Y() + 1) << ")\n";
        }
        else {
            std::cout << "Граница карты! Движение невозможно! Ваша текущая позиция ("<< p.Get_Pos_X() << ";" << (p.Get_Pos_Y() + 1) << ")\n";
        }
    }


    if (this->checkVictory()) {
        system("cls");
        this->map.Print_Map();
        std::cout << "\nЗолото: " << this->playerGold << " | Счет: " << this->playerScore << "\n";
        std::cout << "\n=== ПОБЕДА! === " << std::endl;
    }
}