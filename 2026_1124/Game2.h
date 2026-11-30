#pragma once
#include"EnemyManager.h"
class Game2
{
private:
	bool InputCheck();
	int input = 0;
	EnemyManager enemyManager;
public:
	void Run();

};

