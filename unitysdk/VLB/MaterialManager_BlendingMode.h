#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_BlendingMode_TypeDefinitionIndex = 59042;

	enum class MaterialManager_BlendingMode : ::System::Int32
	{
		Additive = 0,
		SoftAdditive = 1,
		TraditionalTransparency = 2,
		Count = 3,
	};
}
