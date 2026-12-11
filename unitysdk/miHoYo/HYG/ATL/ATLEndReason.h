#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLEndReason_TypeDefinitionIndex = 13075;

	enum class ATLEndReason : ::System::Int32
	{
		Unspecified = 0,
		Overtake = 1,
		Transit = 2,
		ManualStop = 3,
	};
}
