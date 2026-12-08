#pragma once
#include <string>

struct EnemyData
{
	int ID = 0;
	std::string Name = "";
	int HP  = 0;
	int ATK = 0;
	int EXP = 0;
	int dropItam_num = -1;
	int dropPer = 0;
};