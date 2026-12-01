#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleLayoutId_TypeDefinitionIndex = 18515;

	enum class ParticleLayoutId : ::System::Int32
	{
		Core = 0,
		Common = 1,
		Rare = 2,
		Full = 3,
	};
}
