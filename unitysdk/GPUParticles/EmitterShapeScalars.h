#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterShapeScalars_TypeDefinitionIndex = 18489;

	struct alignas(4) EmitterShapeScalars
	{
		::UnityEngine::Vector4 shape0; // 0x10
		::UnityEngine::Vector4 shape1; // 0x20
		::UnityEngine::Vector4 shape2; // 0x30
		::UnityEngine::Vector4 shape3; // 0x40
		::UnityEngine::Vector4 boxSize; // 0x50
		::UnityEngine::Vector4 boxThicknessSize; // 0x60
		::UnityEngine::Vector4 edgeStart; // 0x70
		::UnityEngine::Vector4 edgeEnd; // 0x80
	};
}
