#include "Battle.h"
#include "Key.h"
#include <iostream>
#include "EnemyFactory.h"


void Battle::Start()
{
	// 仮の処理
	enemy.reset(EnemyFactory::CreateEnemy(1));
}

BattleState Battle::Input(Key& key)
{
	// 仮の処理
	if (key.Push(SPACE))
	{
		return BattleState::Finished;
	}

	return BattleState::Continue;
}

BattleState Battle::Update()
{
	// 仮の処理
	return BattleState::Continue;
}

void Battle::Draw() const
{
	std::cout << "バトル" << std::endl;
}
