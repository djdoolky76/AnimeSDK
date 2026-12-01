#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PassUtil_RainGroundMode_TypeDefinitionIndex = 27099;

	enum class PassUtil_RainGroundMode : ::System::Int32
	{
		V3PuddleOnly = 3,
		V3WithRipple = 2,
		V3 = 1,
		Legacy = 0,
	};
}
