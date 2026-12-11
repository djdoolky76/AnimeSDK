#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandStatus_TypeDefinitionIndex = 1336;

	enum class NPCSphereLandStatus : ::System::Int32
	{
		Unload = 0,
		Loading = 1,
		Showing = 2,
		Hiding = 3,
	};
}
