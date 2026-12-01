#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeNeeds_TypeDefinitionIndex = 18151;

	enum class NapFireVolumeNeeds : ::System::Int32
	{
		None = 0,
		Density = 1,
		Color = 2,
		Illumination = 4,
		Shadowmap = 8,
		Lightmap = 16,
		Lights = 32,
		Particles = 64,
		ProjectedShadows = 128,
		MainLight = 256,
		All = 511,
	};
}
