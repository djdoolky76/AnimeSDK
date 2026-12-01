#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int TextDataNeeds_TypeDefinitionIndex = 41995;

	enum class TextDataNeeds : ::System::Byte
	{
		CharLineInfo = 2,
		RichTag = 1,
		LinkInfo = 4,
		LayoutAdjustment = 16,
		None = 0,
		QuadInfo = 8,
	};
}
