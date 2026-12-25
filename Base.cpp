#include "Base.h"

Base::Base() {
	this->pos.Set_Pos_X(1);
	this->pos.Set_Pos_Y(1);
	this->max_health = 20;
	this->health = 20;
	this->is_destroyed = false;
}

Base::Base(int x, int y, int max_health, int health, bool is_destroyed) {
	this->pos.Set_Pos_X(x);
	this->pos.Set_Pos_Y(y);
	this->max_health = max_health;
	this->health = health;
	this->is_destroyed = is_destroyed;
}

Base::~Base() {

}

Position Base::Get_Pos() const { return this->pos; }

void Base::Set_Pos(Position position) {
	this->pos.Set_Pos_X(position.Get_Pos_X());
	this->pos.Set_Pos_Y(position.Get_Pos_Y());
}

bool Base::Get_Is_Destroyed() const { return this->is_destroyed; }

void Base::Set_Is_Destroyed(bool is_destroyed) { this->is_destroyed = is_destroyed; }

int Base::Get_Max_Health() const { return this->max_health; }

void Base::Set_Max_Health(int max_health) { this->max_health = max_health; }

int Base::Get_Health() const { return this->health; }

void Base::Set_Health(int health) { this->health = health; }