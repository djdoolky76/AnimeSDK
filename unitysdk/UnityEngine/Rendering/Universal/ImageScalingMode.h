#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ImageScalingMode_TypeDefinitionIndex = 48071;

	enum class ImageScalingMode : ::System::Int32
	{
		None = 0,
		Upscaling = 1,
		Downscaling = 2,
	};
}
