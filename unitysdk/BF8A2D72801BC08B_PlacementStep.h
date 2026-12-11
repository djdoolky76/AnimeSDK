#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BF8A2D72801BC08B_PlacementStep_TypeDefinitionIndex = 8398;

enum class BF8A2D72801BC08B_PlacementStep : ::System::UInt16
{
	None = 0,
	Locate = 1,
	Resolve = 2,
	Validate = 4,
	Replace = 8,
	All = 65535,
};
