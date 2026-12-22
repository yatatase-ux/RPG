#include "SceneInGame.h"
#include "SceneManager.h"
#include "Key.h"
#include "SceneResult.h"

SCENE_ENTER(SceneInGame)
{
	system("cls");
	currentPhase = GamePhase::Map;
	player.GameStart();
}

SCENE_INPUT(SceneInGame)
{
	switch (currentPhase)
	{
	case GamePhase::Map:
	{
		const MapResult result = mapAdvent.Input(key, player);

		if (result == MapResult::Encounter)
		{
			battle.Start();
			currentPhase = GamePhase::Battle;
		}
		if(result == MapResult::FloorClear)
		{
			manager->ChangeScene(std::make_unique<SceneResult>());
			return;
		}
		if (result != MapResult::None)
		{
			RequestRedraw();
		}
		break;
	}

	case GamePhase::Battle:
		if (battle.Input(key) == BattleState::Finished)
		{
			currentPhase = GamePhase::Map;
			RequestRedraw();
		}
		break;
	}
}

SCENE_UPDATE(SceneInGame)
{

}

SCENE_DRAW(SceneInGame)
{
	switch (currentPhase)
	{
	case GamePhase::Map:
		mapAdvent.Draw();
		break;

	case GamePhase::Battle:
		battle.Draw();
		break;
	}
}

SCENE_EXIT(SceneInGame)
{
	system("cls");
}
