#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollView_TouchScrollBehavior_TypeDefinitionIndex = 48855;

	enum class ScrollView_TouchScrollBehavior : ::System::Int32
	{
		Unrestricted = 0,
		Elastic = 1,
		Clamped = 2,
	};
}
