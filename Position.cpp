#include "Position.h"

Position::Position() {
	this->pos_x = 0;
	this->pos_y = 0;
	this->idCell = 0;
}

Position::Position(int valueX, int valueY, int id) {
	this->pos_x = valueX;
	this->pos_y = valueY;
	this->idCell = id;
}

Position::~Position() {
}

void Position::Set_Pos_X(int valueX) { this->pos_x = valueX; }

void Position::Set_Pos_Y(int valueY) { this->pos_y = valueY; }

void Position::Set_Id(int id) { this->idCell = id; }

int Position::Get_Pos_X() const { return this->pos_x; }

int Position::Get_Pos_Y() const { return this->pos_y; }

int Position::Get_Id() const { return this->idCell; }
