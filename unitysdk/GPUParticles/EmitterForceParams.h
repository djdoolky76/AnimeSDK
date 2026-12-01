#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterForceParams_TypeDefinitionIndex = 18500;

	struct alignas(4) EmitterForceParams
	{
		::System::Int32 enableForce; // 0x10
		::System::Int32 mode; // 0x14
		::System::Int32 space; // 0x18
		::System::Int32 usePerParticleForce; // 0x1C
		::System::Single pad0; // 0x20
		::System::Single pad1; // 0x24
		::System::Single pad2; // 0x28
		::System::Single pad3; // 0x2C
		::UnityEngine::Vector4 forceConst; // 0x30
		::UnityEngine::Vector4 forceMin; // 0x40
		::UnityEngine::Vector4 forceMax; // 0x50
	};
}
