#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HNMBMAKPILO_TypeDefinitionIndex = 40369;

enum class HNMBMAKPILO : ::System::Int32
{
	Idle = 1,
	Positive = 5,
	Evolve = 7,
	NegativeIdle = 3,
	Negative = 6,
	PositiveIdle = 2,
	Eat = 4,
	EnumCount = 8,
	Egg = 9,
	EggToIdle = 10,
};
