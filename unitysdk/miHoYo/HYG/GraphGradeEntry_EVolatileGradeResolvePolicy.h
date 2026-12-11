#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_EVolatileGradeResolvePolicy_TypeDefinitionIndex = 17104;

	enum class GraphGradeEntry_EVolatileGradeResolvePolicy : ::System::Int32
	{
		FirstMatch = 0,
		MinAmongMatches = 1,
	};
}
