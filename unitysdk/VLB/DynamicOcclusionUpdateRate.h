#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionUpdateRate_TypeDefinitionIndex = 59123;

	enum class DynamicOcclusionUpdateRate : ::System::Int32
	{
		Never = 1,
		OnEnable = 2,
		OnBeamMove = 4,
		EveryXFrames = 8,
		OnBeamMoveAndEveryXFrames = 12,
	};
}
