#pragma once
#include"Deck.h"
#include"Dealer.h"
#include "Player.h"
class Game
{
private:
	Deck deck;
	Dealer dealer;
	Player player;

	void InitializeGame();
	void PlayerTurn();
	void DealerTurn();
	void Juge();
public:
	void StartGame();
};

