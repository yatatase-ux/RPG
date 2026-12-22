#include "Player.h"
#include "Key.h"

const Move Player::moves[] = {
	{ 0, "普通に斬る", 100, 10},
	{ 1, "ごっつい斬る", 200, 20},
	{ 2, "速く斬る", 50, 5}
};

Player::Player()
{

}

Player::~Player()
{

}

void Player::GameStart()
{
	maxHP = 100;
	crHP = maxHP;

	maxMP = 100;
	crMP = maxMP;

	ATK = 10;
	crLevel = 1;
	maxEXP = 10;
	crEXP = 0;

	crAgility = 20;

	// 所持アイテムの初期化
	for(int i = 0; i < MAX_ITEM; i++)
	{
		ItemID[i] = -1;
	}
}

int Player::SelectRightMove(Key& key)
{
	if (key.Push(RIGHT))
	{
		return 1;
	}
	if (key.Push(LEFT))
	{
		return 0;
	}

	return -1;	// どちらも押されていない
}

int Player::Attack(int moveID)
{
	// 範囲外チェック
	if (moveID < 0 || moveID >= sizeof(moves) / sizeof(Move))
	{
		return -1;
	}

	const Move& move = moves[moveID];
	int damage = ATK * move.power / 100;
	return damage;
}

int Player::GetActionValue(int moveID)
{
	// 範囲外チェック
	if (moveID < 0 || moveID >= sizeof(moves) / sizeof(Move))
	{
		return -1;
	}

	const Move& move = moves[moveID];
	return crAgility - move.castTime;
}

bool Player::GetDamage(int damage)
{
	crHP -= damage;
	if (crHP < 0)
	{
		crHP = 0;
		return true;	// 死亡
	}
	return false;	// 生存
}