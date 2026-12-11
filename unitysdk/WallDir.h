#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int WallDir_TypeDefinitionIndex = 20917;

enum class WallDir : ::System::Int32
{
	Left = 0,
	Right = 1,
	Forward = 2,
	Back = 3,
	Up = 4,
	Down = 5,
	LeftForward = 6,
	RightForward = 7,
	LeftBack = 8,
	RightBack = 9,
};
