#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedLiePose_TypeDefinitionIndex = 406;

	enum class BedLiePose : ::System::Int32
	{
		LieToLeft = 0,
		Flat = 1,
		LieToRight = 2,
	};
}
