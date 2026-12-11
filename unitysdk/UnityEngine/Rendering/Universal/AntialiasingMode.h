#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AntialiasingMode_TypeDefinitionIndex = 48085;

	enum class AntialiasingMode : ::System::Int32
	{
		None = 0,
		FastApproximateAntialiasing = 1,
		SubpixelMorphologicalAntiAliasing = 2,
		TemporalAntiAliasing = 3,
		FSR2 = 4,
		DLSS = 5,
		MetalFX = 6,
	};
}
