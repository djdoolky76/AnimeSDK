#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleRareFields_TypeDefinitionIndex = 18511;

	struct alignas(4) ParticleRareFields
	{
		::UnityEngine::Vector4 spawnColorMul; // 0x10
		::UnityEngine::Vector3 alignForward; // 0x20
		::System::Single spawnSizeInherit; // 0x2C
	};
}
