#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_RenderTargetMode_TypeDefinitionIndex = 49206;

	enum class VisualElement_RenderTargetMode : ::System::Int32
	{
		None = 0,
		NoColorConversion = 1,
		LinearToGamma = 2,
		GammaToLinear = 3,
	};
}
