#pragma once
#include <string>
enum class TargetState
{
	None,
	HP,
	MP,
	ATK,
	EXP,
	DEF,// 防御力
	CT // 詠唱時間
};

struct ItemData
{
	int ID = 0;
	std::string Name = "";
	bool isUseable = false;							// バトル中使えるアイテムならTRUE、装備系ならFALSE
	bool isTargetEnemy = false;						// 敵に使うアイテムならTRUE、自分に使うアイテムならFALSE
	TargetState targetState = TargetState::None;	// 変更するステータスの対象
	int targetValue = 0;							// 変更するステータスの値
};

// 所持している装備系アイテムによる上昇量の合計
struct EquipmentBonus
{
	int atk = 0;	// 攻撃力の上昇量
	int def = 0;	// 守備力の上昇量
};
