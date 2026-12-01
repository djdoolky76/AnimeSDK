#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SpeedTreeWindQuality_TypeDefinitionIndex = 26970;

	enum class SpeedTreeWindQuality : ::System::Int32
	{
		Fastest = 1,
		Better = 3,
		Best = 4,
		None = 0,
		Fast = 2,
	};
}
