#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int ShadowUpdateRate_TypeDefinitionIndex = 59039;

	enum class ShadowUpdateRate : ::System::Int32
	{
		Never = 1,
		OnEnable = 2,
		OnBeamMove = 4,
		EveryXFrames = 8,
		OnBeamMoveAndEveryXFrames = 12,
	};
}
