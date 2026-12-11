#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneLockState_TypeDefinitionIndex = 24606;

	enum class SceneLockState : ::System::Int32
	{
		None = 0,
		Activity = 10,
		TaskEvent = 25,
		Gameplay = 30,
		Max = 50,
	};
}
