#pragma once
#include <iostream>
#include <memory>
#include "Key.h"

#include "SceneBase.h"

class SceneManager
{
	std::unique_ptr<SceneBase> currentScene;
	bool isRunning = false;
	float gameTime = 0.0f;

	Key key;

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

	// ゲームを終了させる（メインループを抜ける）
	void RequestQuit() { isRunning = false; }

	// ゲームが動いているか
	bool IsRunning() const { return isRunning; }

};