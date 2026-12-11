#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelScreenMatchMode_TypeDefinitionIndex = 49241;

	enum class PanelScreenMatchMode : ::System::Int32
	{
		MatchWidthOrHeight = 0,
		Shrink = 1,
		Expand = 2,
	};
}
