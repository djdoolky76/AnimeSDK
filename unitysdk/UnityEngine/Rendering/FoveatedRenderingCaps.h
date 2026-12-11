#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FoveatedRenderingCaps_TypeDefinitionIndex = 52727;

	enum class FoveatedRenderingCaps : ::System::Int32
	{
		None = 0,
		FoveationImage = 1,
		NonUniformRaster = 2,
	};
}
