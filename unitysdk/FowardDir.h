#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FowardDir_TypeDefinitionIndex = 86127;

enum class FowardDir : ::System::Int32
{
	None = 0,
	Left = 2,
	Right = 4,
	Back = 3,
	Foward = 1,
};
