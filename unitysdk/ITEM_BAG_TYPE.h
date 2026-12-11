#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ITEM_BAG_TYPE_TypeDefinitionIndex = 27148;

enum class ITEM_BAG_TYPE : ::System::Int32
{
	Furniture = 1,
	WallPaper = 2,
	SmallFurniture = 3,
	Other = 9,
	RequestList = 101,
	NpcBag = 102,
};
