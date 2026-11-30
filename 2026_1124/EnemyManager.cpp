#include "EnemyManager.h"
#include<iostream>
#include<memory>
#include<string>
#include<vector>
#include<limits>

using namespace std;

void EnemyManager::Generate(const int& num)
{
	cout << num <<"体の敵の名前を入力してください\n";
	for (int i = 0; i < num; i++)
	{
		cout << i << "体目\n";
		enemies.push_back(make_unique<Enemy2>(NameInput()));
	}
}

void EnemyManager::Draw()const
{
	for (const auto& enemy : enemies)
	{
		enemy->ShowStatus();
	}
}
void EnemyManager::Target(const int& num)
{
	enemies[num]->TakeDamage(50);
}



void EnemyManager::Delete(const int& num)
{
	if (!enemies[num]->IsAlive())
	{
		enemies.erase(enemies.begin() + num);
	}
}

bool EnemyManager::Exist()const
{
	return !enemies.empty();
}

int EnemyManager::GetEnemyNum() const
{
	return static_cast<int>(enemies.size());
}

string EnemyManager::NameInput()
{
	string name;
	while (!(cin >> name))
	{
		cout << "エラー　再度入力してください\n";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	return name;
}
