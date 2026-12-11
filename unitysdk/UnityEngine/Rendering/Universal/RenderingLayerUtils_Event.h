#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingLayerUtils_Event_TypeDefinitionIndex = 48312;

	enum class RenderingLayerUtils_Event : ::System::Int32
	{
		DepthNormalPrePass = 0,
		Opaque = 1,
	};
}
