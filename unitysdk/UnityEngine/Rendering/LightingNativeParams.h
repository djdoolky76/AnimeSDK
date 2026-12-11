#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LightingNativeParams_TypeDefinitionIndex = 52817;

	struct alignas(4) LightingNativeParams
	{
		::System::Int32 active; // 0x10
		::System::UInt32 configFlags; // 0x14
		::System::UInt32 lightRenderingLayerMask; // 0x18
		::System::Int32 maximumVisibleLights; // 0x1C
	};
}
