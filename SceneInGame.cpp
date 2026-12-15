#include "SceneInGame.h"
#include "SceneManager.h"
#include "Key.h"

SCENE_ENTER(SceneInGame)
{
	system("cls");
	gs = GameState::Map;
}

SCENE_INPUT(SceneInGame)
{
	if (key.Push(SPACE))  RequestRedraw();
	switch (gs)
	{
	case GameState::Map:
		bool isRightMove = player.SelectRightMove(key);
		// Å´É}ÉbÉvë§ÇÃèàóù


		break;

	case GameState::Battle:
		break;
	}
}

SCENE_UPDATE(SceneInGame)
{

}

SCENE_DRAW(SceneInGame)
{
	std::cout << "hoo";
}

SCENE_EXIT(SceneInGame)
{
}