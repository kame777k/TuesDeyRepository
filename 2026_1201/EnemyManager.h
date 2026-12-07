#pragma once
#include<vector>
#include<memory>
#include"Enemy.h"
class EnemyManager
{
public:
	//生成
	void Generate();
	//描画
	void Draw()const;
	//攻撃
	void Target();
	//削除
	void Delete();


private:
	std::vector<std::shared_ptr<Enemy>>enemies;
};

