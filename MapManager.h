#pragma once
#include <memory>
#include "FloorBase.h"

class MapManager
{
	std::unique_ptr<FloorBase> currentFloor;

	// シングルトン
	MapManager() = default;

public:

	// コピー禁止
	MapManager(const MapManager&) = delete;
	MapManager& operator=(const MapManager&) = delete;

	static MapManager& Instance()
	{
		static MapManager instance;
		return instance;
	}

	void ChangeScene(std::unique_ptr<FloorBase> nextScene);

	MapObject GetMapObject(int branchIndex, int choseIndex) const { return currentFloor->GetMapObject(branchIndex, choseIndex); };
	int GetMaxBranch() const { return currentFloor->GetMaxBranch(); };
};

