#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EAnimatorType_TypeDefinitionIndex = 16751;

	enum class EAnimatorType : ::System::Int16
	{
		Float = 3,
		Bool = 1,
		Trigger = 2,
		Int = 0,
	};
}
