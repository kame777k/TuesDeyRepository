#pragma once
#include<string>
class Enemy
{
private:
	int hp;
	std::string name;
public:
	Enemy(const std::string &name);
	~Enemy();

	void ShowStatus()const;
	bool IsAlive()const;
	void TakeDamage(int damage);

};

