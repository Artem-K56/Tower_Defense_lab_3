#include "Position.h"

Position::Position() {
	this->pos_x = 0;
	this->pos_y = 0;
}

Position::Position(int valueX, int valueY) {
	this->pos_x = valueX;
	this->pos_y = valueY;
}

Position::~Position() {
}

void Position::Set_Pos_X(int valueX) { this->pos_x = valueX; }

void Position::Set_Pos_Y(int valueY) { this->pos_y = valueY; }

int Position::Get_Pos_X() const { return this->pos_x; }

int Position::Get_Pos_Y() const { return this->pos_y; }

