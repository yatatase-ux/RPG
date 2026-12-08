#include "Player.h"


Player::Player()
{
}


Player::~Player()
{
}

void Player::GameStart()
{
	maxHP = 100;
	currentHP = maxHP;

	maxMP = 100;
	currentMP = maxMP;

	ATK = 10;
	curentLevel = 1;
	maxEXP = 100;
	currentEXP = 0;

	currentCT = 50;
}