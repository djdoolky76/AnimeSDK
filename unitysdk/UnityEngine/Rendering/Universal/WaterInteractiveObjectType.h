#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int WaterInteractiveObjectType_TypeDefinitionIndex = 27912;

	enum class WaterInteractiveObjectType : ::System::Int32
	{
		StaticBoundary = 1,
		Dynamic = 0,
		Count = 2,
	};
}
