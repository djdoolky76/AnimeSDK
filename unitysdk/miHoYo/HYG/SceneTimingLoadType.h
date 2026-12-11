#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneTimingLoadType_TypeDefinitionIndex = 18505;

	enum class SceneTimingLoadType : ::System::Int32
	{
		FullLoad = 0,
		SeamlessReactivation = 1,
		RoomScene = 2,
	};
}
