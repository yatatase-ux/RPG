#pragma once
#include "SceneBase.h"

#include <string>
#include <iostream>
#include <conio.h>
#include <memory>

#include "Key.h"

#include "SceneMainMenu.h"

class SceneTitle :  public SceneBase
{
	//タイトルをいれる
	const std::string TITLE_NAME;
	//bool start;
	//Keyクラスのポインタ
	std::unique_ptr<Key> key;
	//キーが押されたことを確認する
	KeyInfo space_key;


public:

	SCENE_CLASS(SceneTitle);
	//コンストラクター
	SceneTitle();

	//bool JudgePush(const char key);
	
};

