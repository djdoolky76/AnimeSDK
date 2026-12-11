#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AppraisalTableEffectType_TypeDefinitionIndex = 1766;

	enum class AppraisalTableEffectType : ::System::Int32
	{
		Normal = 4,
		BigDrop = 0,
		SmallDrop = 1,
		SmallRise = 2,
		BigRise = 3,
		MomentumFull = 6,
		PriceLimit = 5,
	};
}
