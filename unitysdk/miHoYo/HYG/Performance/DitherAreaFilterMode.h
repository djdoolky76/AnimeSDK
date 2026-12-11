#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DitherAreaFilterMode_TypeDefinitionIndex = 14040;

	enum class DitherAreaFilterMode : ::System::Int32
	{
		Whitelist = 0,
		Blacklist = 1,
	};
}
