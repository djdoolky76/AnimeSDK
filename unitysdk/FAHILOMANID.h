#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FAHILOMANID_TypeDefinitionIndex = 78547;

enum class FAHILOMANID : ::System::UInt16
{
	OtherTeam = 16,
	Unselectable = 8,
	SingleSelected = 2,
	ConfirmedMarkOnly = 32768,
	BlockSelection = 16384,
	MultiSelected = 4,
	PreemptibleOtherTeam = 32,
	Confirmed = 32769,
	None = 0,
};
