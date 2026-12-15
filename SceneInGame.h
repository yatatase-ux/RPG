#pragma once
#include "SceneBase.h"
#include "Player.h"

enum class GameState
{
	Map,
	Battle
};

class SceneInGame :  public SceneBase
{

	Player player;

	GameState gs;
public:
	SCENE_CLASS(SceneInGame);
};

