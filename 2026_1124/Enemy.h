#pragma once
#include<iostream>
#include<string>

class Enemy
{
public:
	Enemy(const std::string& name);
	~Enemy();
	int GetHp() const;
	void Draw()const;
	void Damage(int damege);
private:
	std::string name;
	int hp;
};

