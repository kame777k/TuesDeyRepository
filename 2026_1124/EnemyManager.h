#pragma once
#include<vector>
#include<memory>
#include"Enemy2.h"
#include<string>



class EnemyManager
{
public:
	//¶¬
	void Generate(const int& num);
	//•`‰æ
	void Draw()const;
	//UŒ‚
	void Target(const int& num);
	//íœ
	void Delete(const int& num);
	//“G‚ª‘¶İ‚µ‚Ä‚¢‚é‚©
	bool Exist()const;
	//‰½‘Ì‘¶İ‚µ‚Ä‚¢‚é‚©
	int GetEnemyNum()const;
private:
	std::string NameInput();
	std::vector<std::unique_ptr<Enemy2>> enemies;
};

