#include "Tower.h"

#include <iostream>


Tower::Tower() {
	this->pos.Set_Pos_X(1);
	this->pos.Set_Pos_Y(1);
	this->health = 100;
	this->is_destroyed = false;
	this->damage = 50;
	this->gold = 1000;
	this->range = 12;
}

Tower::Tower(int x, int y, int health, int damage, int gold, int range) {
	this->pos.Set_Pos_X(x);
	this->pos.Set_Pos_Y(y);
	this->health = health;
	this->is_destroyed = false;
	this->damage = damage;
	this->gold = gold;
	this->range = range;
}

Tower::~Tower(){

}

Position Tower::Get_Pos() const { return this->pos; }

int Tower::Get_Health() const { return this->health; }

bool Tower::Get_Is_Destroyed() const { return this->is_destroyed; }

int Tower::Get_Damage() const { return this->damage; }

int Tower::Get_Gold() const { return this->gold; }

int Tower::Get_Range() const { return this->range; }

void Tower::Set_Pos(Position position) {
	this->pos.Set_Pos_X(position.Get_Pos_X());
	this->pos.Set_Pos_Y(position.Get_Pos_Y());
}

void Tower::Set_Health(int health) { this->health = health; }

void Tower::Set_Is_Destroyed(bool is_destroyed) { this->is_destroyed = is_destroyed; }

void Tower::Set_Damage(int damage) { this->damage = damage; }

void Tower::Set_Gold(int gold) { this->gold = gold; }

void Tower::Set_Range(int range) { this->range = range; }

int Tower::FindTarget(const std::vector<Enemy>& enemies) const {
    for (int i = 0; i < enemies.size(); ++i) {
        
        if (enemies[i].Get_Is_Destroyed()) continue;

        Position towerPos = this->Get_Pos();
        Position enemyPos = enemies[i].Get_Pos();

        if (enemyPos.Get_Pos_Y() != towerPos.Get_Pos_Y()) continue;

        int dx = enemyPos.Get_Pos_X() - towerPos.Get_Pos_X();

        if (dx < 0) continue;

        if (dx <= this->Get_Range()) {
            return i;
        }
    }
    return -1;
}

void Tower::Attack(Enemy& target) const {
    if (target.Get_Is_Destroyed()) return;

    int newHealth = target.Get_Health() - this->Get_Damage();
    target.Set_Health(newHealth);

    std::cout << "Башня атакует! HP врага: " << newHealth << "\n";

    if (newHealth <= 0) {
        target.Set_Is_Destroyed(true);
        std::cout << "Враг уничтожен!\n";
    }
}