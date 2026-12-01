#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterRotationOverLifeParams_TypeDefinitionIndex = 18498;

	struct alignas(4) EmitterRotationOverLifeParams
	{
		::UnityEngine::Vector4 constantRad; // 0x10
		::UnityEngine::Vector4 randMinRad; // 0x20
		::UnityEngine::Vector4 randMaxRad; // 0x30
	};
}
