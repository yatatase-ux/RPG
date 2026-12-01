#include "SceneManager.h"
#include "SceneBase.h"

SceneManager::SceneManager(std::unique_ptr<SceneBase> initialScene)
	:currentScene(std::move(initialScene)), isRunning(true), gameTime(0.0f)
{
	if (currentScene)
	{
		currentScene->OnEnter(this);
	}
}

void SceneManager::ChangeScene(std::unique_ptr<SceneBase> nextScene)
{
	currentScene->OnExit(this);
	currentScene = std::move(nextScene);
	currentScene->OnEnter(this);
}

void SceneManager::Input()
{
	currentScene->OnInput(this, key);
}

void SceneManager::Update(float deltaTime)
{
//	gameTime += deltaTime;

	currentScene->OnUpdate(this, deltaTime);
}

void SceneManager::Draw()
{
	if (!currentScene->isDirty) return;   // 変化がなければ何もしない

	currentScene->OnDraw(this);
	currentScene->isDirty = false;
}