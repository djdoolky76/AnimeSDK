#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int APVLeakReductionMode_TypeDefinitionIndex = 54540;

	enum class APVLeakReductionMode : ::System::Int32
	{
		None = 0,
		ValidityAndNormalBased = 1,
	};
}
