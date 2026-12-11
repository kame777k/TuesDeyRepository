#include "Enemy.h"
#include<iostream>
#include"Config.h"

using namespace std;

Enemy::Enemy(const string& name) :name(name), hp(Config::HP_MAX)
{
	cout << name << "が現れえた\n";
}

Enemy::~Enemy()
{
	cout << name << "が姿を消した\n";
}

bool Enemy::IsAlive() const
{
	return hp > 0;
}

void Enemy::TakeDamage(int damage)
{
	hp -= damage;
	if (hp < 0)
	{
		hp = 0;
	}
	cout << name << "は" << damage << "ダメージ受けた\n";
}

void Enemy::ShowStatus()const
{
	cout << "NAME : " << name << "\nHP : " << hp << endl;
}

