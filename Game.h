#pragma once
#include "Map.h"
#include "ControlPlayer.h"
#include "Base.h"
#include "Enemy.h"
#include "Tower.h"

#include <vector>

class Game {

private:
	Map map;
    ControlPlayer controlPlayer;
    Base base;
    bool game_is_over = false;
    int playerGold;
    int playerScore;
    std::vector<Enemy> enemies;
    std::vector<Tower> towers;   
    

public:
    Game();
    ~Game();

    bool Get_Game_Is_Over() const;
    Map  Get_Map() const;
    int Get_PlayerGold() const; 
    void SpendGold(int amount); 
    void AddGold(int amount);
    int Get_PlayerScore() const;
    void AddScore(int amount);
    bool checkVictory();
    void Update();
};