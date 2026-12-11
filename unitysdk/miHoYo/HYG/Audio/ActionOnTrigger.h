#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ActionOnTrigger_TypeDefinitionIndex = 24257;

	enum class ActionOnTrigger : ::System::Int32
	{
		OnEnable = 0,
		OnStart = 1,
	};
}
