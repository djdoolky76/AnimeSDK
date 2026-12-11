#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedType_TypeDefinitionIndex = 7695;

	enum class BedType : ::System::Int32
	{
		CoveredBed = 0,
		UncoveredBed = 1,
	};
}
