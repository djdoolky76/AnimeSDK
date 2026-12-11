#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int TextureCompressionResampleMode_TypeDefinitionIndex = 61015;

	enum class TextureCompressionResampleMode : ::System::Int32
	{
		None = 0,
		Nearest = 1,
		Bilinear = 2,
		BlackPad = 3,
	};
}
