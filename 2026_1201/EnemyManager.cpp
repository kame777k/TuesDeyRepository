#include "EnemyManager.h"
#include"Config.h"
#include<iostream>

using namespace std;

void EnemyManager::CreateEnemy()
{
	for (int i = 0; i < Config::ENEMY_NUM; i++)
	{
		switch (static_cast<Config::EnemyName>(i))
		{
			case Config::EnemyName::Slime:
			enemies.push_back(make_shared<Enemy>("スライム"));
			break;
		case Config::EnemyName::Goblin:
			enemies.push_back(make_shared<Enemy>("ゴブリン"));
			break;
			case Config::EnemyName::Orc:
			enemies.push_back(make_shared<Enemy>("オーク"));
			break;
		}
	}
}

void EnemyManager::Update()
{
	// Erase-Remove イディオム
	enemies.erase
	(//削除開始位置, 削除終了位置を受け取る
		std::remove_if//条件に一致する要素をコンテナの末尾側へ移動
		(//残った要素の最後の次を指すイテレーターを返還

			enemies.begin(),
			enemies.end(),//調べる範囲の指定
			[](const std::shared_ptr<Enemy>& enemy)//ラムダ式
			{//敵を一体ずつ受け取り判断
				return !enemy->IsAlive();
			}
		),
		enemies.end()
	);
	//削除したいものを後ろにまとめて削除する
}

void EnemyManager::Draw() const
{
	for (auto& enemy:enemies)
	{
		enemy->ShowStatus();
	}
}

bool EnemyManager::IsValidTarget(int target) const
{
	return target >= 0 && static_cast<size_t>(target) < enemies.size();
}

std::shared_ptr<Enemy> EnemyManager::GetTarget(int target) const
{
	return enemies[target];
}


bool EnemyManager::Exist() const
{
	return !enemies.empty();
}


