#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AntialiasingQuality_TypeDefinitionIndex = 48074;

	enum class AntialiasingQuality : ::System::Int32
	{
		Low = 0,
		Medium = 1,
		High = 2,
	};
}
