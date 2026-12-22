#pragma once
#include <vector>

enum class MapObject
{
	None,
	Enemy,
	Item
};

class FloorBase
{
protected:

	std::vector<std::vector<MapObject>> mapObject;

public:
	virtual ~FloorBase() = default;

	MapObject GetMapObject(int branchIndex, int choseIndex) const {return mapObject[branchIndex][choseIndex]; };

	int GetMaxBranch() const { return mapObject.size(); }

private:


};