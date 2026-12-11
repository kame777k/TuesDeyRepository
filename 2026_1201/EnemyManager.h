#pragma once
#include<vector>
#include<memory>
#include"Enemy.h"
class EnemyManager
{
public:
	//¶¬
	void CreateEnemy();
	//XV
	void Update();
	//•`‰æ
	void Draw()const;
	//ƒ^[ƒQƒbƒg‚³‚ê‚½“G‚ª‘¶İ‚·‚é‚©
	bool IsValidTarget(int target)const;

	std::shared_ptr<Enemy> GetTarget(int target)const;


	//“G‚ª‘¶İ‚µ‚Ä‚¢‚é‚©
	bool Exist()const;

private:
	std::vector<std::shared_ptr<Enemy>>enemies;


};

