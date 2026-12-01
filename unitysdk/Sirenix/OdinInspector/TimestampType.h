#pragma once
#include "unitysdk/unitysdk.h"

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int TimestampType_TypeDefinitionIndex = 8158;

	enum class TimestampType : ::System::Int32
	{
		UnixTimeSeconds = 2,
		UtcTicks = 0,
		UnixTimeMilliseconds = 1,
	};
}
