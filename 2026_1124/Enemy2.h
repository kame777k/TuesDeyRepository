#pragma once
#include<string>
class Enemy2
{
private:
	int hp = 100;
	std::string name;

public:
	Enemy2(const std::string& name);
	~Enemy2();
	void ShowStatus()const;
	void TakeDamage(int damage);
	bool IsAlive()const;
};

