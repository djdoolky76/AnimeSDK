#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuCardWildKind_TypeDefinitionIndex = 5809;

	enum class TuTuCardWildKind : ::System::Byte
	{
		Unknown = 0,
		ColorChange = 1,
		PenaltyWheel = 2,
		StarTide = 3,
	};
}
