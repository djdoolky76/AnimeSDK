#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCategoryFlags_TypeDefinitionIndex = 48493;

	enum class EventCategoryFlags : ::System::Int32
	{
		None = 0,
		All = -1,
		TriggeredByOS = 81974,
		TargetOnly = 2768,
	};
}
