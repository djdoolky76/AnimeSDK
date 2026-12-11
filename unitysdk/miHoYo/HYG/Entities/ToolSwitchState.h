#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolSwitchState_TypeDefinitionIndex = 25630;

	enum class ToolSwitchState : ::System::Byte
	{
		Idle = 0,
		LoadingEntity = 1,
		Performing = 2,
	};
}
