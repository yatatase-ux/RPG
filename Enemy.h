#pragma once
#include "EnemyData.h"

class Enemy
{
	EnemyData data;

public:

	Enemy(const EnemyData& d);
	~Enemy();
};

