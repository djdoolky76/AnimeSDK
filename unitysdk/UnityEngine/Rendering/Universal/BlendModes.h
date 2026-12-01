#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BlendModes_TypeDefinitionIndex = 28107;

	enum class BlendModes : ::System::Int32
	{
		Add = 1,
		AlphaBlended = 0,
		Multiply = 2,
		Overlay = 3,
	};
}
