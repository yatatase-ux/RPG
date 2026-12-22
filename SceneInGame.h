#pragma once
#include "SceneBase.h"
#include "Player.h"
#include "MapAdvent.h"
#include "Battle.h"

enum class GamePhase
{
	Map,
	Battle
};

class SceneInGame :  public SceneBase
{
	Player player;
	MapAdvent mapAdvent;
	Battle battle;

	GamePhase currentPhase = GamePhase::Map;

public:
	SCENE_CLASS(SceneInGame)
};
