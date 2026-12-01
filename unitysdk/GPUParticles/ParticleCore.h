#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleCore_TypeDefinitionIndex = 18509;

	struct alignas(4) ParticleCore
	{
		::UnityEngine::Vector4 color; // 0x10
		::UnityEngine::Vector3 position; // 0x20
		::System::Int32 alive; // 0x2C
		::UnityEngine::Vector3 velocity; // 0x30
		::System::Single age; // 0x3C
		::UnityEngine::Vector3 size; // 0x40
		::System::Single randSeed; // 0x4C
		::System::Single lifetime; // 0x50
	};
}
