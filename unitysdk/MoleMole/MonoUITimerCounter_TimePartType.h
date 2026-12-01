#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int MonoUITimerCounter_TimePartType_TypeDefinitionIndex = 49185;

	enum class MonoUITimerCounter_TimePartType : ::System::Int32
	{
		HOUR_HIGT = 512,
		MINITE_HIGT = 128,
		SECOND_HIGH = 32,
		MILLI_SECOND_1 = 4,
		MILLI_SECOND_0 = 2,
		ALL = 2147483647,
		SECOND = 48,
		SECOND_LOW = 16,
		MILLI_SECOND_2 = 8,
		MINITE_LOW = 64,
		MINITE = 192,
		HOUR = 768,
		HOUR_LOW = 256,
	};
}
