#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int StencilUsage_TypeDefinitionIndex = 47727;

	enum class StencilUsage : ::System::Int32
	{
		Character = 1,
		Outline = 2,
		Hair = 4,
		Grass = 8,
		Terrain = 16,
		Unused5 = 32,
		Temp = 64,
		ResponsiveAA = 128,
	};
}
