#pragma once
#include <string>

enum class EnemyType
{
	Normal,
	Floor,
	Middle,
	Final
};

struct EnemyData
{
	int ID = 0;
	std::string Name = "";
	EnemyType Type = EnemyType::Normal;
	int HP  = 0;
	int ATK = 0;
	int EXP = 0;
	std::string atkName = "";
	int agility = 0;
	int dropItem_num = -1;
	int dropPer = 0;
};

