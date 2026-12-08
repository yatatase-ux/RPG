#pragma once
#include "ItemData.h"

class Item
{
	ItemData data;

public:

	Item(const ItemData& d);
	~Item();
};

