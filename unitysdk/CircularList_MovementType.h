#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int CircularList_MovementType_TypeDefinitionIndex = 5023;

enum class CircularList_MovementType : ::System::Int32
{
	Unrestricted = 0,
	Elastic = 1,
	Clamped = 2,
};
