#include "MapAdvent.h"
#include "Player.h"
#include "Key.h"
#include <iostream>
#include "Floor1.h"

MapAdvent::MapAdvent()
	:MM(MapManager::Instance())
{
	MM.ChangeScene(std::make_unique<Floor1>());
}


MapResult MapAdvent::Input(Key& key, Player& player)
{
	switch (currentAP)
	{
	case AdventPhase::None:
		if(currentBranch >= MM.GetMaxBranch())
		{
			return MapResult::FloorClear;
		}

		isRightMove = player.SelectRightMove(key);
		if (isRightMove != -1)
		{
			mapObj = MM.GetMapObject(currentBranch, isRightMove);
			currentAP = AdventPhase::Branch;
			currentBranch++;
			return MapResult::Changed;
		}
		break;

	case AdventPhase::Branch:
		if (key.Push(SPACE))
		{
			currentAP = AdventPhase::Chose;
			return MapResult::Changed;
		}
		break;

	case AdventPhase::Chose:
		// 次にマップへ戻ってきたとき、道の選択から始まるようにしておく
		currentAP = AdventPhase::None;

		if (mapObj == MapObject::Enemy)
		{
			return MapResult::Encounter;
		}
		else if (mapObj == MapObject::Item)
		{
			// アイテム取得処理
			std::cout << "アイテムを取得した" << std::endl;
		}
		return MapResult::Changed;
	}

	return MapResult::None;
}

void MapAdvent::Draw() const
{
	switch (currentAP)
	{
	case AdventPhase::None:
		std::cout << std::endl;
		std::cout << "＜ー 左に進む　　右に進む ー＞" << std::endl;
		std::cout << "　　　　十字キーで操作　　　　" << std::endl;
		break;

	case AdventPhase::Branch:
		if (isRightMove == 1)
			std::cout << "右に進んだ" << std::endl;
		else
			std::cout << "左に進んだ" << std::endl;

		std::cout << std::endl;

		if (mapObj == MapObject::Enemy)
			std::cout << "敵に遭遇した" << std::endl;
		else if (mapObj == MapObject::Item)
			std::cout << "アイテムを見つけた" << std::endl;
		else
			std::cout << "何もなかった" << std::endl;

		std::cout << "スペースキーを押す" << std::endl;
		break;

	case AdventPhase::Chose:
		break;
	}
}
