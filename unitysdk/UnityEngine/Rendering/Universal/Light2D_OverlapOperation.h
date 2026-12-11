#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2D_OverlapOperation_TypeDefinitionIndex = 48079;

	enum class Light2D_OverlapOperation : ::System::Int32
	{
		Additive = 0,
		AlphaBlend = 1,
	};
}
