#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DBlendStyle_BlendFactors_TypeDefinitionIndex = 47822;

	struct alignas(4) Light2DBlendStyle_BlendFactors
	{
		::System::Single multiplicative; // 0x10
		::System::Single additive; // 0x14
	};
}
