#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int TextureColorSpace_TypeDefinitionIndex = 52412;

	enum class TextureColorSpace : ::System::Int32
	{
		Linear = 0,
		sRGB = 1,
	};
}
