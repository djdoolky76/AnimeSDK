#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BakedPointShadowBakeFaceMask_TypeDefinitionIndex = 27211;

	enum class BakedPointShadowBakeFaceMask : ::System::Int32
	{
		PositiveX = 1,
		NegativeZ = 32,
		NegativeY = 8,
		All = 63,
		None = 0,
		PositiveZ = 16,
		NegativeX = 2,
		PositiveY = 4,
		HorizontalRing = 51,
	};
}
