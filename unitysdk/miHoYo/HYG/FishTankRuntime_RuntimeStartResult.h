#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_RuntimeStartResult_TypeDefinitionIndex = 20905;

	enum class FishTankRuntime_RuntimeStartResult : ::System::Int32
	{
		Started = 0,
		WaitingForGameScene = 1,
		WaitingForEntityManager = 2,
		InvalidInput = 3,
		SpawnFailed = 4,
	};
}
