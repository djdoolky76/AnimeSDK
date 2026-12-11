#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int TangentMode_TypeDefinitionIndex = 60445;

	enum class TangentMode : ::System::Int32
	{
		AutoSmooth = 0,
		Linear = 1,
		Mirrored = 2,
		Continuous = 3,
		Broken = 4,
	};
}
