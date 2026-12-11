#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollView_TouchScrollingResult_TypeDefinitionIndex = 48857;

	enum class ScrollView_TouchScrollingResult : ::System::Int32
	{
		Apply = 0,
		Forward = 1,
		Block = 2,
	};
}
