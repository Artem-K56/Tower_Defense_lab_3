#pragma once
#include "Position.h"

class Map {
private:
	Position pos[5][12];
	

public:
    Map();
	~Map();

	void Print() const;
	void Print_Map() const;
};