#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuCardSuit_TypeDefinitionIndex = 4154;

	enum class TuTuCardSuit : ::System::Byte
	{
		None = 0,
		Red = 1,
		Yellow = 2,
		Blue = 3,
		Green = 4,
	};
}
