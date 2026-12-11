#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GameplayTaskState_TypeDefinitionIndex = 23639;

	enum class GameplayTaskState : ::System::Byte
	{
		Uninitialized = 0,
		Initialized = 1,
		AwaitingAuthorityActivation = 2,
		Active = 3,
		Finished = 4,
	};
}
