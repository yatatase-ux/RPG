#pragma once
#include <string>
enum class TargetState
{
	None,
	HP,
	MP,
	ATK,
	EXP,
	CT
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
