#pragma once
#include "ItemData.h"
class Item;

class ItemFactory
{
	static const ItemData ItemDataTable[];
	static const int ItemDataTableSize;

public:

	static Item* CreateItem(int itemID);

	static int GetItemTableSize() { return ItemDataTableSize; };

	static int GetID(const ItemData& item) { return item.ID; };

};