#include "EnemyManager.h"
#include<iostream>
#include<string>

using namespace std;

void EnemyManager::Generate(int num)
{
	cout << num <<"体の敵の名前を入力してください\n";
	for (int i = 0; i < num; i++)
	{
		enemis.push_back(make_unique<Enemy2>(NameInput));
	}


}

void EnemyManager::Draw()const
{

}

void EnemyManager::Selection(int num)
{

}

void EnemyManager::Delete()
{
}

bool EnemyManager::Exist()
{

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
