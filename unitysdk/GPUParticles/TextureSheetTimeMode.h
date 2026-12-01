#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int TextureSheetTimeMode_TypeDefinitionIndex = 18473;

	enum class TextureSheetTimeMode : ::System::Int32
	{
		Lifetime = 0,
		Speed = 1,
		Fps = 2,
	};
}
