#pragma once

class Position
{
private:
	int pos_x;
	int pos_y;
	int idCell;

public:
	Position();
	Position(int valueX, int valueY, int Id);
	~Position();

	void Set_Pos_X(int valueX);
	void Set_Pos_Y(int valueY);
	void Set_Id(int id);

	int Get_Pos_X() const;
	int Get_Pos_Y() const;
	int Get_Id()    const;

};

