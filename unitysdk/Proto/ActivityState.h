#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityState_TypeDefinitionIndex = 28189;

	enum class ActivityState : ::System::Int32
	{
		None = 0,
		Opened = 1,
		Unlocked = 2,
		Finished = 3,
	};
}
