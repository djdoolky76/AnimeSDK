#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneLoadingStatus_TypeDefinitionIndex = 7159;

	enum class GameSceneLoadingStatus : ::System::Int32
	{
		Unloaded = 0,
		Loading = 1,
		Loaded = 2,
		Unloading = 3,
	};
}
