#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StellarSeaTripEncounterType_TypeDefinitionIndex = 31845;

	enum class StellarSeaTripEncounterType : ::System::Int32
	{
		StellarSeaTripEncounterNone = 0,
		StellarSeaTripEncounterNewNpc = 1,
		StellarSeaTripEncounterLastNpc = 2,
	};
}
