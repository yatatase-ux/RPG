#pragma once
#include "EnemyData.h"

class Item
{
	EnemyData data;

public:

	Item(const EnemyData& d);
	~Item();
};

