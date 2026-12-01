#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int InteractionSegment_TypeDefinitionIndex = 42433;

	enum class InteractionSegment : ::System::Int32
	{
		Drag = 2,
		BeforeTwoPointDrag = 32,
		BeginDrag = 1,
		BeforeScroll = 8,
		EndDrag = 4,
		EndScroll = 16,
		EndTwoPointDrag = 64,
		None = 0,
	};
}
