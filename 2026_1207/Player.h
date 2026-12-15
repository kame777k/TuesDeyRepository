#pragma once
#include<vector>
#include<memory>
#include<string>
#include"Card.h"
class Player
{
private:
	std::vector<std::unique_ptr<Card>> hands;
	virtual std::string GetDisplayName() const { return "ƒvƒŒƒCƒ„[:"; }
public:
	void AddCard(std::unique_ptr<Card> card);
	void DisplayCards() const;
	int GetTotalPoint() const;
};

	

