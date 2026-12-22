#pragma once
#include <memory>
#include "Enemy.h"

class Key;

// バトル側の状態を SceneInGame に伝える
enum class BattleState
{
	Continue,	// 戦闘中
	Finished	// 戦闘終了
};

class Battle
{
	std::unique_ptr<Enemy> enemy;

public:

	void Start();
	BattleState Input(Key& key);
	BattleState Update();
	void Draw() const;
};
