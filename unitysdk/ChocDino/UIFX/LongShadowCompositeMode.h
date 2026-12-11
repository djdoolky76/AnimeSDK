#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int LongShadowCompositeMode_TypeDefinitionIndex = 57965;

	enum class LongShadowCompositeMode : ::System::Int32
	{
		Normal = 0,
		Cutout = 1,
		Shadow = 2,
	};
}
