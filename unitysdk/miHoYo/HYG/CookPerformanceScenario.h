#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookPerformanceScenario_TypeDefinitionIndex = 14922;

	enum class CookPerformanceScenario : ::System::Int32
	{
		ExploreSuccess = 1,
		ExploreFailure = 2,
		NormalCookNormal = 3,
		NormalCookFail = 4,
		NormalCookAdvance = 5,
		NormalCookUltimate = 6,
		NormalCookFullProficiency = 7,
	};
}
