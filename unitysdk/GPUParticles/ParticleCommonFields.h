#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleCommonFields_TypeDefinitionIndex = 18510;

	struct alignas(4) ParticleCommonFields
	{
		::UnityEngine::Vector3 rotation; // 0x10
		::System::Int32 texIndex; // 0x1C
		::UnityEngine::Vector4 custom1; // 0x20
		::UnityEngine::Vector4 custom2; // 0x30
	};
}
