#include "ItemFactroy.h"
#include "Item.h"

const ItemData ItemFactory::ItemDataTable[] =
{
//	{ ID, 名前, 装備系ならfalse , 対象が敵ならtrue , どのステータスが対象か , 対象のステータスを変更する値},
	{  1, "回復薬" , true , false , TargetState::HP , 50},
};

// データテーブルのサイズ
const int ItemFactory::ItemDataTableSize = sizeof(ItemFactory::ItemDataTable) / sizeof(ItemFactory::ItemDataTable[0]);


Item* ItemFactory::CreateItem(int itemID)
{
	for (int i = 0; i < ItemDataTableSize; ++i) {
		if (ItemDataTable[i].ID == itemID) {
			return new Item(ItemDataTable[i]);
		}
	}

	// 該当IDなし
	return nullptr;
}