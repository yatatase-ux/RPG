#include "Enemy.h"
#include <iostream>

Enemy::Enemy(const EnemyData& d)
	:data(d)
{

}

Enemy::~Enemy()
{

}

//ˆÄ‚PF”äŠr‚µ‚Ä‘¬‚¢A’x‚¢A“¯‚¶‚Ì‚¢‚¸‚ê‚©‚ð•Ô‚·
int Enemy::AgilityCheck(int player_spd)
{
	if (data.agility > player_spd)
	{
		//‘¬‚¢
		return 1;
	}
	else if (data.agility < player_spd)
	{
		//’x‚¢
		return -1;
	}
	return 0;
}
//ˆÄ‚QF’Pƒ‚Ér•q«‚ð•Ô‚·
int Enemy::GetAgility()
{
	return data.agility;
}

//UŒ‚
int Enemy::Attack()
{
	return data.ATK;
}
int Enemy::Attack(const std::string atk_text)
{
	std::cout << atk_text << std::endl;
	return data.ATK;
}
//ƒ_ƒ[ƒW
int Enemy::Damage(int damage)
{
	if (data.HP <= 0)
	{
		return -1;
	}
	data.HP -= damage;
	if (data.HP <= 0)
	{
		data.HP = 0;
		return 1;
	}
	return 0;
}
int Enemy::Damage(int damage, const std::string damage_text)
{
	if (data.HP <= 0)
	{
		return -1;
	}
	data.HP -= damage;
	std::cout << damage_text << std::endl;
	if (data.HP <= 0)
	{
		data.HP = 0;
		return 1;
	}
	return 0;
}