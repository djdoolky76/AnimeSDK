#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NeutralRangeReductionMode_TypeDefinitionIndex = 47355;

	enum class NeutralRangeReductionMode : ::System::Int32
	{
		Reinhard = 1,
		BT2390 = 2,
	};
}
