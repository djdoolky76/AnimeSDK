#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EPlatformEnum_TypeDefinitionIndex = 21996;

	enum class EPlatformEnum : ::System::Int32
	{
		PC = 0,
		Android = 1,
		iOS = 2,
		PS4 = 3,
		PS5 = 4,
		Switch = 5,
	};
}
