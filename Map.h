#pragma once
#include "Position.h"
#include "Type.h"

class Map {
public:
	static const int ROWS = 5;
	static const int COLS = 12;

private:
	Position pos[ROWS][COLS];
	Type type[ROWS][COLS];
	

public:

    Map();
	~Map();

	void Set_Enemy(Position pos);
	void Set_Tower(Position pos);

	void Clear_Cell(Position pos);
	bool Is_Empty(Position pos) const;
	void Print_Map() const;
};