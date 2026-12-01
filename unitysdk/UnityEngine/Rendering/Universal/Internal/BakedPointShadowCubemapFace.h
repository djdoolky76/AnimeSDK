#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BakedPointShadowCubemapFace_TypeDefinitionIndex = 28161;

	enum class BakedPointShadowCubemapFace : ::System::Int32
	{
		NegativeX = 1,
		PositiveY = 2,
		PositiveX = 0,
		PositiveZ = 4,
		NegativeY = 3,
		NegativeZ = 5,
	};
}
