#pragma once
#include<vector>
#include<memory>
#include"Enemy.h"
class EnemyManager
{
public:
	//¶¬
	void Generate();
	//•`‰æ
	void Draw()const;
	//UŒ‚
	void Target();
	//íœ
	void Delete();
	//“G‚ª‘¶İ‚µ‚Ä‚¢‚é‚©
	bool Exist()const;

private:
	std::vector<std::shared_ptr<Enemy>>enemies;
};

