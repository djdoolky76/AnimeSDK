#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGMaterialMod
{
	inline static constexpr unsigned int DitherType_TypeDefinitionIndex = 9598;

	enum class DitherType : ::System::Int32
	{
		None = 0,
		Whole = 2,
		Circle = 4,
		WholeAndCirlce = 6,
	};
}
