#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EBuffStack_TypeDefinitionIndex = 13908;

	enum class EBuffStack : ::System::Int16
	{
		Unique = 0,
		Stack = 2,
		EnumCount = 3,
		Overwrite = 1,
	};
}
