#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PBDAnimState_TypeDefinitionIndex = 7311;

	enum class PBDAnimState : ::System::Int32
	{
		SitDownStart = 0,
		SitDownEnd = 1,
		StandUpStart = 2,
		StandUpEnd = 3,
		LieDownStart = 4,
		LieDownEnd = 5,
		GetUpStart = 6,
		GetUpEnd = 7,
	};
}
