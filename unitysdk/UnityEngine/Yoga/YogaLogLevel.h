#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int YogaLogLevel_TypeDefinitionIndex = 49514;

	enum class YogaLogLevel : ::System::Int32
	{
		Error = 0,
		Warn = 1,
		Info = 2,
		Debug = 3,
		Verbose = 4,
		Fatal = 5,
	};
}
