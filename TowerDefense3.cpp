#define _CRT_SECURE_NO_WARNINGS

#include "Game.h"

#include <iostream>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
#include <windows.h>

int main() {
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);

	// 1 Динамический массив объектов
	int numEnemies = 3;
	Enemy* enemiesArray = new Enemy[numEnemies];
	for (int i = 0; i < numEnemies; ++i) {
		enemiesArray[i].Set_Health(100); 
		std::cout << "Enemy " << i + 1 << " HP: " << enemiesArray[i].Get_Health() << std::endl;
	}

	// Удаляем динамический массив
	delete[] enemiesArray;

	// 2. Массив динамических объектов
	Enemy* dynamic_enemies[3];
	for (int i = 0; i < 3; ++i) {
		dynamic_enemies[i] = new Enemy();
		dynamic_enemies[i]->Set_Health(100);
		std::cout << "Dynamic Enemy " << i + 1 << " HP: " << dynamic_enemies[i]->Get_Health() << std::endl;
	}
	// Освобождаем память
	for (int i = 0; i < 3; ++i) {
		delete dynamic_enemies[i];
	}

	//Игра

	Game game;

	while (!game.Get_Game_Is_Over()) {
	game.Update();
	
	}

	return 0;
}