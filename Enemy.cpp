#include "Enemy.h"

Enemy::Enemy() {
	this->pos.Set_Pos_X(1);
	this->pos.Set_Pos_Y(1);
	this->health = 100;
	this->is_destroyed = false;
	this->score = 1000;
	this->gold = 500;
}

Enemy::Enemy(int x, int y, int health, int score, int gold) {
	this->pos.Set_Pos_X(x);
	this->pos.Set_Pos_Y(y);
	this->health = health;
	this->is_destroyed = false;
	this->score = score;
	this->gold = gold;
}

Enemy::~Enemy() {

}

Position Enemy::Get_Pos() const { return this->pos; }

int Enemy::Get_Health() const { return this->health; }

bool Enemy::Get_Is_Destroyed() const { return this->is_destroyed; }

int Enemy::Get_Score() const { return this->score; }

int Enemy::Get_Gold() const { return this->gold; }

void Enemy::Set_Pos(Position position) {
	this->pos.Set_Pos_X(position.Get_Pos_X());
	this->pos.Set_Pos_Y(position.Get_Pos_Y());
}

void Enemy::Set_Health(int health) { this->health = health; }

void Enemy::Set_Is_Destroyed(bool is_destroyed) { this->is_destroyed = is_destroyed; }

void Enemy::Set_Score(int score) { this->score = score; }

void Enemy::Set_Gold(int gold) { this->gold = gold; }