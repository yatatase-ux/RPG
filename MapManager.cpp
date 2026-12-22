#include "MapManager.h"

void MapManager::ChangeScene(std::unique_ptr<FloorBase> nextScene)
{
	currentFloor = std::move(nextScene);
}
