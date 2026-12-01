#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int LCDMIAIDPHC_TypeDefinitionIndex = 98339;

enum class LCDMIAIDPHC : ::System::Int32
{
	Idle = 0,
	MovingToInteractionButton = 2,
	RandomMove = 4,
	MovingToGoods = 1,
	MovingToGold = 5,
	Dormant = 3,
};
