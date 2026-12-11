#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStartReason_TypeDefinitionIndex = 9257;

	enum class ATLStartReason : ::System::Int32
	{
		Unspecified = 0,
		Transit = 1,
		ManualPlay = 2,
	};
}
