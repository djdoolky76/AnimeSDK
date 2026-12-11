#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int RenderQueue_TypeDefinitionIndex = 59112;

	enum class RenderQueue : ::System::Int32
	{
		Custom = 0,
		Background = 1000,
		Geometry = 2000,
		AlphaTest = 2450,
		GeometryLast = 2500,
		Transparent = 3100,
		Overlay = 4000,
	};
}
