#pragma once
#include <memory>

class SceneManager;
class Key;

class SceneBase
{
private:

	friend class SceneManager;   // フラグを下ろせるのはマネージャーだけ

	bool isDirty = true;         // 最初の1回は必ず描く

protected:

	// 状態を変えたら呼ぶ（次の Draw で描き直される）
	void RequestRedraw() 
	{
		system("cls");
		isDirty = true; 
	}

public:
	virtual ~SceneBase() = default;

	virtual void OnEnter(SceneManager* manager) = 0;
	virtual void OnInput(SceneManager* manager,	Key& key) = 0;
	virtual void OnUpdate(SceneManager* manager, float deltaTime) = 0;
	virtual void OnDraw(SceneManager* manager) = 0;
	virtual void OnExit(SceneManager* manager) = 0;
};

#define SCENE_CLASS(className)\
	~className()override = default;\
	void OnEnter(SceneManager* manager) override;\
	void OnInput(SceneManager* manager,	Key& key) override;\
	void OnUpdate(SceneManager* manager, float deltaTime) override;\
	void OnDraw(SceneManager* manager) override;\
	void OnExit(SceneManager* manager) override;

#define SCENE_ENTER(className)\
	void className::OnEnter(SceneManager* manager)

#define SCENE_INPUT(className)\
	void className::OnInput(SceneManager* manager, Key& key)

#define SCENE_UPDATE(className)\
	void className::OnUpdate(SceneManager* manager, float deltaTime)

#define SCENE_DRAW(className)\
	void className::OnDraw(SceneManager* manager)

#define SCENE_EXIT(className)\
	void className::OnExit(SceneManager* manager)