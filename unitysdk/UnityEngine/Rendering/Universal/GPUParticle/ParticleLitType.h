#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int ParticleLitType_TypeDefinitionIndex = 48310;

	enum class ParticleLitType : ::System::Int32
	{
		Transparent = 0,
		Opaque = 1,
	};
}
