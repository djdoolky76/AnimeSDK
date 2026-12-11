#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SRPLensFlareBlendMode_TypeDefinitionIndex = 54113;

	enum class SRPLensFlareBlendMode : ::System::Int32
	{
		Additive = 0,
		Screen = 1,
		Premultiply = 2,
		Lerp = 3,
	};
}
