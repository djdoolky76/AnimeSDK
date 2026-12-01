#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EDungeonDropType_TypeDefinitionIndex = 12388;

	enum class EDungeonDropType : ::System::Byte
	{
		Repeat = 2,
		Reduce = 1,
	};
}
