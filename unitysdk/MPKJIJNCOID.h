#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MPKJIJNCOID_TypeDefinitionIndex = 54640;

enum class MPKJIJNCOID : ::System::Int32
{
	SafetyOverflow = 5,
	Off = 0,
	Solved = 1,
	RadiusLimited = 4,
	Unreachable = 2,
	Partial = 6,
	DepthLimited = 3,
};
