#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDRRangeReduction_TypeDefinitionIndex = 54464;

	enum class HDRRangeReduction : ::System::Int32
	{
		None = 0,
		Reinhard = 1,
		BT2390 = 2,
		ACES1000Nits = 3,
		ACES2000Nits = 4,
		ACES4000Nits = 5,
	};
}
