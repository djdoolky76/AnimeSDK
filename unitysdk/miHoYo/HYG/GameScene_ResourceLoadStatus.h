#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_ResourceLoadStatus_TypeDefinitionIndex = 2024;

	enum class GameScene_ResourceLoadStatus : ::System::Int32
	{
		Unstarted = 0,
		Loading = 1,
		Succeeded = 2,
		Failed = 3,
		Dismissed = 4,
	};
}
