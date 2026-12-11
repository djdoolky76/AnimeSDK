#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MathExpressionType_TypeDefinitionIndex = 31180;

	enum class MathExpressionType : ::System::Int32
	{
		MathExprNone = 0,
		MathExprLevel = 1,
		MathExprRegisterTime = 2,
		MathExprLastLoginTime = 3,
		MathExprTotalLoginDays = 4,
		MathExprPlatform = 5,
		MathExprGalaxyType = 6,
		MathExprPlanetTreeLevel = 7,
		MathExprVipPoint = 8,
		MathExprTaskFinish = 9,
	};
}
