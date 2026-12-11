#include "Game.h"
#include<iostream>

using namespace std;

Game::Game():targetEnemy()
{
	enemymanager.CreateEnemy();
	cout << "野生の敵が現れた\n";

}

void Game::Run()
{
	while (enemymanager.Exist())
	{
		//描画
		enemymanager.Draw();
		//攻撃処理
		Attack();
		//更新
		enemymanager.Update();
	}
	cout << "すべての敵が消えました\n";
}

void Game::Attack()
{
	int target;
	cout << "攻撃する敵を選択してください\n";
	//入力判定
	if (!(cin>>target))
	{
		cout << "数字を入力してください\n";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return;
	}
	if (!enemymanager.IsValidTarget(target))
	{
		cout << "正しい番号を入力してください\n";
		return;
	}
	//入力された敵を取得
	targetEnemy = enemymanager.GetTarget(target);

	targetEnemy->TakeDamage(Config::DAMAGE);
	///死んだら解放
	if (!targetEnemy->IsAlive())
	{
		targetEnemy.reset();
	}
}