#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TilingJob___c__DisplayClass19_0_TypeDefinitionIndex = 48253;

	struct alignas(4) TilingJob___c__DisplayClass19_0
	{
		::Unity::Mathematics::float3 lightDirectionVS; // 0x10
		::System::Single cosHalfAngle; // 0x1C
		::UnityEngine::Rendering::VisibleLight light; // 0x20
		::Unity::Mathematics::float3 lightPositionVS; // 0xE0
		::System::Single coneHeight; // 0xEC
	};
}
