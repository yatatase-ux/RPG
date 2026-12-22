#include "ItemFactroy.h"
#include "Item.h"

const ItemData ItemFactory::ItemDataTable[] =
{
	//	{ ID, 名前, 装備系ならfalse , 対象が敵ならtrue , どのステータスが対象か , 対象のステータスを変更する値},
		{  1, "回復薬" , true , false , TargetState::HP , 50},
		{  2, "魔法薬" , true , false , TargetState::MP , 30},
		{  3, "爆弾"   , true , true  , TargetState::HP , -50},
		{ 10, "盾" , false , false  , TargetState::DEF , 5},
		{ 11, "剣" , false, false , TargetState::ATK, 10},
		{ 12, "魔法の杖" , false, false , TargetState::ATK, 15},
};

// データテーブルのサイズ
const int ItemFactory::ItemDataTableSize = sizeof(ItemFactory::ItemDataTable) / sizeof(ItemFactory::ItemDataTable[0]);


const ItemData* ItemFactory::FindItemData(int itemID)
{
	for (int i = 0; i < ItemDataTableSize; ++i) {
		if (ItemDataTable[i].ID == itemID) {
			return &ItemDataTable[i];
		}
	}

	// 該当IDなし
	return nullptr;
}

Item* ItemFactory::CreateItem(int itemID)
{
	const ItemData* data = FindItemData(itemID);
	if (data == nullptr) {
		return nullptr;
	}

	return new Item(*data);
}

EquipmentBonus ItemFactory::GetEquipmentBonus(const int itemIDs[], int itemCount)
{
	EquipmentBonus bonus;

	if (itemIDs == nullptr || itemCount <= 0) {
		return bonus;
	}

	for (int i = 0; i < itemCount; ++i) {
		const int itemID = itemIDs[i];
		if (itemID < 0) {
			continue;
		}

		// 同じアイテムIDは1回だけ数える
		bool alreadyCounted = false;
		for (int j = 0; j < i; ++j) {
			if (itemIDs[j] == itemID) {
				alreadyCounted = true;
				break;
			}
		}
		if (alreadyCounted) {
			continue;
		}

		const ItemData* data = FindItemData(itemID);
		if (data == nullptr || data->isUseable) {
			continue;
		}

		if (data->targetState == TargetState::ATK) {
			bonus.atk += data->targetValue;
		}
		else if (data->targetState == TargetState::DEF) {
			bonus.def += data->targetValue;
		}
	}

	return bonus;
}
