#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SRPLensFlareDistribution_TypeDefinitionIndex = 54509;

	enum class SRPLensFlareDistribution : ::System::Int32
	{
		Uniform = 0,
		Curve = 1,
		Random = 2,
	};
}
