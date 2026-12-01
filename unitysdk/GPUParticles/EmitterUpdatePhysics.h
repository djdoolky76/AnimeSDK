#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterUpdatePhysics_TypeDefinitionIndex = 18487;

	struct alignas(4) EmitterUpdatePhysics
	{
		::System::Single speedModifier; // 0x10
		::System::Single speedModifierMin; // 0x14
		::System::Single speedModifierMax; // 0x18
		::System::Single speedOverLifeConstant; // 0x1C
		::System::Single speedOverLifeMinConstant; // 0x20
		::System::Single speedOverLifeMaxConstant; // 0x24
		::UnityEngine::Vector3 speedOverLifeConstantXYZ; // 0x28
		::System::Single _pad0; // 0x34
		::UnityEngine::Vector3 speedOverLifeMinConstantXYZ; // 0x38
		::System::Single _pad1; // 0x44
		::UnityEngine::Vector3 speedOverLifeMaxConstantXYZ; // 0x48
		::System::Single _pad2; // 0x54
		::UnityEngine::Vector4 orbitalConst; // 0x58
		::UnityEngine::Vector4 orbitalMin; // 0x68
		::UnityEngine::Vector4 orbitalMax; // 0x78
		::UnityEngine::Vector4 orbitalOffsetConst; // 0x88
		::UnityEngine::Vector4 orbitalOffsetMin; // 0x98
		::UnityEngine::Vector4 orbitalOffsetMax; // 0xA8
	};
}
