#include "SceneTitle.h"
#include "SceneManager.h"

SceneTitle::SceneTitle()
	:TITLE_NAME("なんかタイトル名です"), key(std::make_unique<Key>()), space_key{ -1,-1 }
{

}


SCENE_ENTER(SceneTitle)
{
	std::cout << TITLE_NAME << std::endl;
	std::cout << "スタートボタンを押してね（スペースキー）" << std::endl;
	
}

SCENE_INPUT(SceneTitle)
{
	if (key.Push(SPACE))
	{
		space_key.keyCode_1 = 1;
	}
}

SCENE_UPDATE(SceneTitle)
{
	if (space_key.keyCode_1 == 1)
	{
		SceneManager::Instance(nullptr).ChangeScene(std::make_unique<SceneMainMenu>());
	}
}

SCENE_DRAW(SceneTitle)
{

}

SCENE_EXIT(SceneTitle)
{
	std::cout << "------------------------------------------------------------------------------------" << std::endl;
}

//bool SceneTitle::JudgePush(const char key)
//{
//	if (_kbhit())
//	{
//		char ch = _getch();
//		if (ch == key)
//		{
//			return true;
//		}
//	}
//	return false;
//}