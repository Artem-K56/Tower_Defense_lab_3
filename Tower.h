#pragma once
#include "Position.h"
#include <vector>
#include "Enemy.h"

class Tower {

private:
    Position pos;
    int health;
    bool is_destroyed;
    int damage;
    int gold;
    int range;

public:
	Tower();
    Tower(int x, int y, int health, int damage, int gold, int range);
	~Tower();

    Position Get_Pos() const;
    int Get_Health() const;
    bool Get_Is_Destroyed() const;
    int Get_Damage() const;
    int Get_Gold() const;
    int Get_Range() const;

    void Set_Pos(Position position);
    void Set_Health(int health);
    void Set_Is_Destroyed(bool is_destroyed);
    void Set_Damage(int damage);
    void Set_Gold(int gold);
    void Set_Range(int range);

    int FindTarget(const std::vector<Enemy>& enemies) const;
    void Attack(Enemy& target) const;



};