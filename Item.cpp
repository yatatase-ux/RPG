#include "Item.h"

Item::Item(const ItemData & d)
	:data(d)
{
}

Item::~Item()
{
}
// 以下はアイテム一覧などに表示するための効果文    必要なければ消してくれて構わない！！

std::string Item::GetEffectText() const
{
	if (data.targetState == TargetState::None || data.targetValue == 0)
	{
		return "効果なし";
	}

	const int absValue = data.targetValue < 0 ? -data.targetValue : data.targetValue;

	// 敵のHPを減らすアイテムはダメージとして表示する
	if (data.isUseable && data.isTargetEnemy && data.targetState == TargetState::HP && data.targetValue < 0)
	{
		return "敵に" + std::to_string(absValue) + "ダメージ";
	}

	// 自分のHP・MPを増やすアイテムは回復として表示する
	if (data.isUseable && !data.isTargetEnemy && data.targetValue > 0 &&
		(data.targetState == TargetState::HP || data.targetState == TargetState::MP))
	{
		const char* stateName = data.targetState == TargetState::HP ? "HP" : "MP";
		return std::string(stateName) + "を" + std::to_string(data.targetValue) + "回復";
	}

	// 自分のHPが減るアイテムは、そのまま分かるように表示する
	if (data.isUseable && !data.isTargetEnemy && data.targetState == TargetState::HP && data.targetValue < 0)
	{
		return "HPが" + std::to_string(absValue) + "減る";
	}

	const char* stateName = "";
	switch (data.targetState)
	{
	case TargetState::HP:  stateName = "HP"; break;
	case TargetState::MP:  stateName = "MP"; break;
	case TargetState::ATK: stateName = "攻撃力"; break;
	case TargetState::EXP: stateName = "経験値"; break;
	case TargetState::DEF: stateName = "守備力"; break;
	case TargetState::CT:  stateName = "詠唱時間"; break;
	default: break;
	}

	std::string text;
	if (data.isTargetEnemy)
	{
		text += "敵の";
	}
	text += stateName;
	text += data.targetValue > 0 ? "+" : "-";
	text += std::to_string(absValue);
	return text;
}
