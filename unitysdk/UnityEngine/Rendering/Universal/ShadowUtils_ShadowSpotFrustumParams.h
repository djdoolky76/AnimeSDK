#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowUtils_ShadowSpotFrustumParams_TypeDefinitionIndex = 48200;

	struct alignas(4) ShadowUtils_ShadowSpotFrustumParams
	{
		::System::Single virtualPullback; // 0x10
		::System::Single nearClip; // 0x14
		::System::Single farClip; // 0x18
		::System::Single worldFar; // 0x1C
	};
}
