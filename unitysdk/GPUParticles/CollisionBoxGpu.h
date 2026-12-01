#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int CollisionBoxGpu_TypeDefinitionIndex = 18502;

	struct alignas(4) CollisionBoxGpu
	{
		::UnityEngine::Vector4 center; // 0x10
		::UnityEngine::Vector4 axisX; // 0x20
		::UnityEngine::Vector4 axisY; // 0x30
		::UnityEngine::Vector4 axisZ; // 0x40
		::UnityEngine::Vector4 halfExtents; // 0x50
	};
}
