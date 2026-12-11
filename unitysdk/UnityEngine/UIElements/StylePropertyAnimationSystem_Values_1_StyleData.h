#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_1_StyleData_TypeDefinitionIndex = 49016;

	template <typename T>
	struct alignas(8) StylePropertyAnimationSystem_Values_1_StyleData
	{
		T startValue; // 0x0
		T endValue; // 0x0
		T reversingAdjustedStartValue; // 0x0
		T currentValue; // 0x0
	};
}
