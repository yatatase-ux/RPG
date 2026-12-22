#pragma once
#include "ItemData.h"

class Item
{
	ItemData data;

public:

	Item(const ItemData& d);
	~Item();

	// 読み取り用
	int GetID() const { return data.ID; }
	std::string GetName() const { return data.Name; }
	bool IsUsable() const { return data.isUseable; }
	bool IsTargetEnemy() const { return data.isTargetEnemy; }
	TargetState GetTargetState() const { return data.targetState; }
	int GetTargetValue() const { return data.targetValue; }
	const ItemData& GetData() const { return data; }

	// アイテム一覧などに表示するための効果文を返す
	// 例: 「HPを50回復」「敵に50ダメージ」「守備力+5」
	std::string GetEffectText() const;
};

