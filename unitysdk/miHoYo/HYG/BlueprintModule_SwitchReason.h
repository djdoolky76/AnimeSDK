#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_SwitchReason_TypeDefinitionIndex = 13168;

	enum class BlueprintModule_SwitchReason : ::System::Int32
	{
		None = 0,
		TaskBroken = 1,
		Retrieve = 2,
		Open = 3,
		Reopen = 4,
	};
}
