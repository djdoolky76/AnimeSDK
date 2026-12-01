#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleEmitter_EmissionShape_TypeDefinitionIndex = 18115;

	enum class NapFireParticleEmitter_EmissionShape : ::System::Int32
	{
		Analytic = 0,
		BakedMeshSdf = 1,
		SkinnedMeshSurface = 2,
	};
}
