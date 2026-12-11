#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorType_TypeDefinitionIndex = 10352;

	enum class AnchorType : ::System::Int32
	{
		Fallback = 0,
		Camera = 1,
		Player = 2,
		LookAt = 3,
		Cutscene = 4,
		Performance = 5,
		ServerDataBootstrap = 6,
	};
}
