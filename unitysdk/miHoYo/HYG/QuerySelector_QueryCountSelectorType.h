#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuerySelector_QueryCountSelectorType_TypeDefinitionIndex = 89;

	enum class QuerySelector_QueryCountSelectorType : ::System::Int32
	{
		All = 0,
		Count = 1,
		Percent = 2,
	};
}
