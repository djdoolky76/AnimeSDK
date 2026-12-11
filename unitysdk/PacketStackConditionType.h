#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PacketStackConditionType_TypeDefinitionIndex = 7081;

enum class PacketStackConditionType : ::System::Int32
{
	None = 0,
	CfgId = 1,
	Dyeing = 2,
	Star = 3,
	GetTime = 4,
	CropsNum = 5,
	ColorVariant = 6,
	IsFoodPerfect = 7,
	FoodShowBuff = 8,
};
