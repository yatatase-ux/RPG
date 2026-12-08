#include "SceneInGame.h"
#include "SceneManager.h"
#include "Key.h"

SCENE_ENTER(SceneInGame)
{
	system("cls");
}

SCENE_INPUT(SceneInGame)
{
	if (key.Push(SPACE))  RequestRedraw();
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