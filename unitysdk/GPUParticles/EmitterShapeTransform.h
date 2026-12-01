#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterShapeTransform_TypeDefinitionIndex = 18490;

	struct alignas(4) EmitterShapeTransform
	{
		::UnityEngine::Matrix4x4 localToEmitter; // 0x10
	};
}
