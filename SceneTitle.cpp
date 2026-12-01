#include "SceneTitle.h"
#include "SceneManager.h"

SceneTitle::SceneTitle()
	:TITLE_NAME("なんかタイトル名です")
{

}


SCENE_ENTER(SceneTitle)
{
	start = false;
}

SCENE_INPUT(SceneTitle)
{
	if (JudgePush(' '))
	{
		start = true;
	}
}

SCENE_UPDATE(SceneTitle)
{
	std::cout << TITLE_NAME << std::endl;
	std::cout << "スタートボタンを押してね（スペースキー）" << std::endl;
	while(true)
	{
		if (start)
		{
			break;
		}
	}
	SceneManager::Instance(nullptr).ChangeScene(std::make_unique<SceneInGame>());
}

SCENE_DRAW(SceneTitle)
{

}

SCENE_EXIT(SceneTitle)
{
	std::cout << "------------------------------------------------------------------------------------" << std::endl;
}

bool SceneTitle::JudgePush(const char key)
{
	if (_kbhit())
	{
		char ch = _getch();
		if (ch == key)
		{
			return true;
		}
	}
	return false;
}