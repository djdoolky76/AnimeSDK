#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelScaleMode_TypeDefinitionIndex = 49451;

	enum class PanelScaleMode : ::System::Int32
	{
		ConstantPixelSize = 0,
		ConstantPhysicalSize = 1,
		ScaleWithScreenSize = 2,
	};
}
