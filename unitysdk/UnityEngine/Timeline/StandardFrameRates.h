#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int StandardFrameRates_TypeDefinitionIndex = 59233;

	enum class StandardFrameRates : ::System::Int32
	{
		Fps24 = 0,
		Fps23_97 = 1,
		Fps25 = 2,
		Fps30 = 3,
		Fps29_97 = 4,
		Fps50 = 5,
		Fps60 = 6,
		Fps59_94 = 7,
	};
}
