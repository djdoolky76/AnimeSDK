#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int PixelPerfectCamera_CropFrame_TypeDefinitionIndex = 47307;

	enum class PixelPerfectCamera_CropFrame : ::System::Int32
	{
		None = 0,
		Pillarbox = 1,
		Letterbox = 2,
		Windowbox = 3,
		StretchFill = 4,
	};
}
