#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterSpeedRange_TypeDefinitionIndex = 18494;

	struct alignas(4) EmitterSpeedRange
	{
		::UnityEngine::Vector4 minXYZW; // 0x10
		::UnityEngine::Vector4 maxXYZW; // 0x20
	};
}
