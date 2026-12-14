#pragma once
#include<string>

class Card
{
private:
	
	std::string name;
	int point; //点数
	bool isAce; //エースかどうか
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="name">カード名</param>
	/// <param name="point">点数</param>
	/// <param name="isAce">エース判定</param>
	Card(const std::string& name, int point, bool isAce);
	/// <summary>
	/// デストラクタ
	/// </summary>
	~Card();
	/// <summary>
	/// 表示
	/// </summary>
	void Display() const;

	int GetPoint() const;
	bool GetIsAce() const;
};

