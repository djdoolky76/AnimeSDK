#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int DistributionType_TypeDefinitionIndex = 948;

	enum class DistributionType : ::System::Int32
	{
		Rate = 0,
		Num = 1,
	};
}
