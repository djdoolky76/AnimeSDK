#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicHeightVirtualizationController_1_VirtualizationChange_TypeDefinitionIndex = 48593;

	enum class DynamicHeightVirtualizationController_1_VirtualizationChange : ::System::Int32
	{
		None = 0,
		Resize = 1,
		Scroll = 2,
		ForcedScroll = 3,
	};
}
