#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MinMaxSlider_DragState_TypeDefinitionIndex = 49244;

	enum class MinMaxSlider_DragState : ::System::Int32
	{
		NoThumb = 0,
		MinThumb = 1,
		MiddleThumb = 2,
		MaxThumb = 3,
	};
}
