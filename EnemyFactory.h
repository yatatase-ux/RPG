#pragma once
#include "EnemyData.h"
#include <memory>

class Item;

class EnemyFactory
{
	static const EnemyData EnemyDataTable[];
	static const int EnemyDataTableSize;

public:

	static Item* CreateEnemy(int enemyID);

	static int GetEnemyTableSize() { return EnemyDataTableSize; };

	static int GetID(const EnemyData& enemy) { return enemy.ID; };

};