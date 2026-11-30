#include "Enemy2.h"
#include<iostream>
#include<string>

using namespace std;

Enemy2::Enemy2(const string& name):name(name),hp(100)
{
	cout << name << "が生成されました\n";
}

Enemy2::~Enemy2()
{
	cout << name << "が破棄されました\n";
}

bool Enemy2::IsAlive()const
{
	return hp > 0;
}

void Enemy2::TakeDamage(int damage)
{
	hp -= damage;
	if (hp < 0)
	{
		hp = 0;
	}
	cout << name << "は" << damage << "のダメージを受けました\n";
	cout << "残り" << hp << "です\n";
}

void Enemy2::ShowStatus()const
{
	cout << "名前:" << name << "\n";
	cout << "HP:" << hp << "\n";
}