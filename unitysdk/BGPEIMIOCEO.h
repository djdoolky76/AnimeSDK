#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BGPEIMIOCEO_TypeDefinitionIndex = 81506;

enum class BGPEIMIOCEO : ::System::Int32
{
	AfterPressMiss = 8,
	AfterPressBad = 6,
	Good = 2,
	LongPressingReleasable = 7,
	LongPressingAfterFirstBeat = 5,
	LongPressing = 4,
	GeneralMiss = 3,
	None = 0,
	GeneralBad = 1,
	Success = 9,
};
