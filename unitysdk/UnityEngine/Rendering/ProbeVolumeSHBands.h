#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSHBands_TypeDefinitionIndex = 54538;

	enum class ProbeVolumeSHBands : ::System::Int32
	{
		SphericalHarmonicsL1 = 1,
		SphericalHarmonicsL2 = 2,
	};
}
