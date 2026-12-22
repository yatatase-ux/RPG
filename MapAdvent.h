#pragma once
#include "MapManager.h"

class Key;
class Player;

enum class AdventPhase
{
	None,	// 道の選択前
	Branch, // 道の選択中
	Chose   // 道の選択後
};

// マップ側で何が起きたかを SceneInGame に伝える
enum class MapResult
{
	None,		// 変化なし
	Changed,	// 表示が変わった
	Encounter,	// 敵に遭遇した
	FloorClear	// フロアクリア
};

class MapAdvent
{
	MapManager& MM;

	AdventPhase currentAP = AdventPhase::None;

	int isRightMove = -1;
	MapObject mapObj = MapObject::None;

	int currentBranch = 0;

public:

	MapAdvent();
	MapResult Input(Key& key, Player& player);
	void Draw() const;
};
