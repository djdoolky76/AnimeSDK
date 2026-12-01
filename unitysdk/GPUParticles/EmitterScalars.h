#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterScalars_TypeDefinitionIndex = 18506;

	struct alignas(4) EmitterScalars
	{
		::UnityEngine::Vector4 time; // 0x10
		::UnityEngine::Vector4 seeds; // 0x20
		::UnityEngine::Vector4 lifeRange; // 0x30
		::UnityEngine::Vector4 initialSpeedRange; // 0x40
		::UnityEngine::Vector4 gravityRange; // 0x50
		::UnityEngine::Vector4 inheritedPosition; // 0x60
		::UnityEngine::Vector4 inheritedVelocity; // 0x70
		::UnityEngine::Vector4 emitterPositionDelta; // 0x80
		::UnityEngine::Vector4 direction; // 0x90
		::UnityEngine::Vector4 color; // 0xA0
		::UnityEngine::Vector4 misc; // 0xB0
		::UnityEngine::Matrix4x4 localToWorld; // 0xC0
		::UnityEngine::Matrix4x4 worldToLocal; // 0x100
		::UnityEngine::Matrix4x4 prevWorldToLocal; // 0x140
	};
}
