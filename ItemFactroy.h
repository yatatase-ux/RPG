#pragma once
#include "ItemData.h"

class Item;

class ItemFactory
{
	static const ItemData ItemDataTable[];
	static const int ItemDataTableSize;

public:

	static Item* CreateItem(int itemID);

	// アイテムIDからデータ表の行を探す。見つからない場合はnullptrを返す
	// Itemを作らずに名前や効果だけ見たいときに使う
	static const ItemData* FindItemData(int itemID);

	// 所持アイテムIDの一覧から、装備系アイテムの上昇量を合計する
	// -1（空き）や存在しないID、消耗品は無視する
	// 同じ装備系アイテムが複数あっても、1つ分だけ数える
	static EquipmentBonus GetEquipmentBonus(const int itemIDs[], int itemCount);

	static int GetItemTableSize() { return ItemDataTableSize; };

	static int GetID(const ItemData& item) { return item.ID; };

};