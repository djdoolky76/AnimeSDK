#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Fsr2DebugMode_TypeDefinitionIndex = 47360;

	enum class Fsr2DebugMode : ::System::Int32
	{
		None = 0,
		PrevSampled = 1,
		CurSampled = 2,
		DynamicMask = 3,
	};
}
