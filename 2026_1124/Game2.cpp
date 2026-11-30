#include "Game2.h"
#include<iostream>
#include<limits>

using namespace std;

void Game2::Run()
{
	//“G‚Ì¶¬‚Æ‚»‚Ì”‚ğ“ü—Í
	cout << "¶¬‚·‚é“G‚Ì”‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
	while (true)
	{
		if (!InputCheck())
		{
			continue;
		}

		if (input > 0)
		{
			break;
		}

		cout << "1ˆÈã‚Ì”’l‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
	}
	enemyManager.Generate(input);

	cout << "ƒQ[ƒ€ŠJn\n";
	while (enemyManager.Exist())
	{
		//•`‰æ
		enemyManager.Draw();

		//UŒ‚æ‚Ì‘I‘ğ
		cout << "UŒ‚‚·‚é“G‚ğ‘I‘ğ‚µ‚Ä‚­‚¾‚³‚¢\n";
		while (true)
		{
			if (!InputCheck())
			{
				continue;
			}
			if (input >= 0 && input < enemyManager.GetEnemyNum())
			{
				break;
			}
			cout << "•s³‚È”’l‚ª“ü—Í‚³‚ê‚Ü‚µ‚½BÄ“x“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
		}
		enemyManager.Target(input);

		//UŒ‚æ‚ª“|‚³‚ê‚½‚çíœ
		enemyManager.Delete(input);
	}
	cout << "‚·‚×‚Ä‚Ì“G‚ğ“|‚µ‚Ü‚µ‚½\n";

}

bool Game2::InputCheck()
{
	if (!(cin>>input))
	{
		cout << "”š‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return false;
	}
	return true;
}