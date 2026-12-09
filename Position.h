#pragma once

class Position
{
private:
	int pos_x;
	int pos_y;

public:
	Position();
	Position(int valueX, int valueY);
	~Position();

	void Set_Pos_X(int valueX);
	void Set_Pos_Y(int valueY);

	int Get_Pos_X() const;
	int Get_Pos_Y() const;

};

