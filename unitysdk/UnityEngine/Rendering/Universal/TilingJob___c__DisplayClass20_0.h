#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TilingJob___c__DisplayClass20_0_TypeDefinitionIndex = 48254;

	struct alignas(4) TilingJob___c__DisplayClass20_0
	{
		::System::Single cosHalfAngle; // 0x10
		::Unity::Mathematics::float3 lightPosVS; // 0x14
		::Unity::Mathematics::float3 lightDirVS; // 0x20
		::UnityEngine::Rendering::VisibleLight light; // 0x2C
	};
}
