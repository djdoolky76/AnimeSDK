#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Unreal
{
	inline static constexpr unsigned int IntervalBoundType_TypeDefinitionIndex = 8875;

	enum class IntervalBoundType : ::System::Byte
	{
		Exclusive = 1,
		Inclusive = 2,
		Open = 0,
	};
}
