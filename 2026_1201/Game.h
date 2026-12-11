#pragma once
#include"EnemyManager.h"
#include"Config.h"
#include"Enemy.h"
#include<memory>
class Game
{
private:
	EnemyManager enemymanager;
	std::shared_ptr<Enemy>targetEnemy;

	void Attack();
public:
	Game();
	void Run();

};