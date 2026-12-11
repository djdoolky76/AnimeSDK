#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int GameplayTaskDeactivationReason_TypeDefinitionIndex = 15732;

	enum class GameplayTaskDeactivationReason : ::System::Byte
	{
		SelfDeactivation = 0,
		Canceled = 1,
		TaskOwnerEnded = 2,
	};
}
