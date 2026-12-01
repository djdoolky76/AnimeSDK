#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PP_Quality_TypeDefinitionIndex = 27809;

	enum class PP_Quality : ::System::Int32
	{
		QUALITY_HIGH = 1,
		QUALITY_LOW = 3,
		QUALITY_VERY_HIGH = 0,
		QUALITY_MIDDLE = 2,
	};
}
