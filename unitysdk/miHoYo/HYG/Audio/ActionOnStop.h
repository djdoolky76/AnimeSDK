#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ActionOnStop_TypeDefinitionIndex = 1345;

	enum class ActionOnStop : ::System::Int32
	{
		OnDisable = 0,
		OnDestroy = 1,
	};
}
