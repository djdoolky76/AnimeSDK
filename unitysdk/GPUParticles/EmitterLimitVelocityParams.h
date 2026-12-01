#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterLimitVelocityParams_TypeDefinitionIndex = 18499;

	struct alignas(4) EmitterLimitVelocityParams
	{
		::System::Int32 enableLimitVelocity; // 0x10
		::System::Int32 separateAxes; // 0x14
		::System::Int32 separateAxesSpace; // 0x18
		::System::Int32 multiplyBySize; // 0x1C
		::System::Int32 multiplyByVelocity; // 0x20
		::System::Int32 usePerParticleLimit; // 0x24
		::System::Single dampen; // 0x28
		::System::Single drag; // 0x2C
		::UnityEngine::Vector4 limitConst; // 0x30
		::UnityEngine::Vector4 limitMin; // 0x40
		::UnityEngine::Vector4 limitMax; // 0x50
	};
}
