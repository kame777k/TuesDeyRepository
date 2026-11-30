#pragma once
#include<vector>
#include<memory>
#include"Enemy2.h"
#include<string>
class EnemyManager
{
public:
	//¶¬
	void Generate(int num);
	//‘I‘ğ
	void Selection(int num);
	//•`‰æ
	void Draw()const;
	//íœ
	void Delete();
	//“G‚ª‘¶İ‚µ‚Ä‚¢‚é‚©
	bool Exist();
private:
	string NameInput();
	std::vector<std::unique_ptr<Enemy2>> enemis;
};

