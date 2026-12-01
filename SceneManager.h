#pragma once
#include <iostream>
#include <memory>

#include "SceneBase.h"

class SceneManager
{
	std::unique_ptr<SceneBase> currentScene;
	bool isRunning = false;
	float gameTime = 0.0f;

	// シングルトン
	SceneManager(std::unique_ptr<SceneBase> initialScene);

public:

	// コピー禁止
	SceneManager(const SceneManager&) = delete;
	SceneManager& operator=(const SceneManager&) = delete;

	static SceneManager& Instance(std::unique_ptr<SceneBase> initialScene)
	{
		static SceneManager instance(std::move(initialScene));
		return instance;
	}

	void ChangeScene(std::unique_ptr<SceneBase> nextScene);

	void Input();
	void Update(float deltaTime);
	void Draw();

};