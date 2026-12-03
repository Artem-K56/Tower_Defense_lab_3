#pragma once
#include "Map.h"
#include "ControlPlayer.h"

#include <vector>

using namespace std;

class Game {

private:
	Map map;
    ControlPlayer controlPlayer;
    bool game_is_over = false;
    

public:
    Game();
    ~Game();

    bool Get_Game_Is_Over() const;
    Map  Get_Map() const;
    void Update();
};