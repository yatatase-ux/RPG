#pragma once
#include "EnemyData.h"
//#include "ObjectPool.hpp"
#include <memory>

class Enemy;

class EnemyFactory
{
	static const EnemyData EnemyDataTable[];
	static const int EnemyDataTableSize;

public:

	static Enemy* CreateEnemy(int enemyID);

	static int GetEnemyTableSize() { return EnemyDataTableSize; };

	static int GetID(const EnemyData& enemy) { return enemy.ID; };

};