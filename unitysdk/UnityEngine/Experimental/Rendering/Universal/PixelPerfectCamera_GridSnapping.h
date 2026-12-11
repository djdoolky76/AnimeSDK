#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int PixelPerfectCamera_GridSnapping_TypeDefinitionIndex = 47308;

	enum class PixelPerfectCamera_GridSnapping : ::System::Int32
	{
		None = 0,
		PixelSnapping = 1,
		UpscaleRenderTexture = 2,
	};
}
