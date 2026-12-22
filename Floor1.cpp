#include "Floor1.h"

Floor1::Floor1()
{
	// Initialize the mapObject for Floor1
	mapObject = {
		{ MapObject::None, MapObject::Enemy },
		{ MapObject::None, MapObject::None }
	};
}

Floor1::~Floor1()
{
	// Destructor logic if needed
}