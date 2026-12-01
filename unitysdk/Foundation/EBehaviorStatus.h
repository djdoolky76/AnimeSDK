#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int EBehaviorStatus_TypeDefinitionIndex = 9140;

	enum class EBehaviorStatus : ::System::Int32
	{
		Uninitialized = 0,
		BlendIn = 1,
		BlendOut = 3,
		ReadyToDestroy = 4,
		Active = 2,
	};
}
