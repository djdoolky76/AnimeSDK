#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentMaskQuality_TypeDefinitionIndex = 27810;

	enum class TransparentMaskQuality : ::System::Int32
	{
		None = 0,
		DitherAndOffScreenParticles = 2,
		OnlyDither = 1,
	};
}
