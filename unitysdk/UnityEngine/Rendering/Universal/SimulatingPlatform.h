#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SimulatingPlatform_TypeDefinitionIndex = 27228;

	enum class SimulatingPlatform : ::System::UInt32
	{
		XBOX = 32,
		LowEndPlatform = 22,
		PC = 1,
		None = 0,
		IOS = 2,
		Switch = 16,
		HighEndPlatform = 41,
		IsMobile = 6,
		PS5 = 8,
		Any = 4294967295,
		Android = 4,
		ConsolePlatform = 40,
	};
}
