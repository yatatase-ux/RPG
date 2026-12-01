#pragma once
#include "SceneBase.h"

#include <string>
#include <iostream>
#include <conio.h>

#include "SceneInGame.h"

class SceneTitle :  public SceneBase
{
	const std::string TITLE_NAME;
	bool start;

public:

	SCENE_CLASS(SceneTitle);

	SceneTitle();

	bool JudgePush(const char key);
	
};

