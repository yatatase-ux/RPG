#pragma once
#include "EnemyData.h"

class Enemy
{
	EnemyData data;

public:

	Enemy(const EnemyData& d);
	~Enemy();
	//ˆÄ‚PF”äŠr‚µ‚Ä‘¬‚¢A’x‚¢A“¯‚¶‚Ì‚¢‚¸‚ê‚©‚ğ•Ô‚·
	int AgilityCheck(int player_spd);
	//ˆÄ‚QF’Pƒ‚Ér•q«‚ğ•Ô‚·
	int GetAgility();

	//UŒ‚
	int Attack();
	int Attack(const std::string atk_text);
	//ƒ_ƒ[ƒW
	int Damage(int damage);
	int Damage(int damage, const std::string damage_text);

	// ƒQƒbƒ^[
	std::string GetName() { return data.Name; };
	int GetHP() { return data.HP; };
	int GetATK() { return data.ATK; };
};

