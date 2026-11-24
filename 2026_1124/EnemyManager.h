#pragma once
#include<vector>
#include<memory>
class EnemyManager
{
public:
	//¶¬
	void Generate(int num);
	//‘I‘ğ
	void Selection(int num);
	//íœ
	void Delete();
	//‰½lŠÇ—‚µ‚Ä‚¢‚é‚©
	bool employeesNum();
private:
	std::vector<std::unique_ptr<EnemyManager>> enemis;
};

