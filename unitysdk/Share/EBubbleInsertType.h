#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EBubbleInsertType_TypeDefinitionIndex = 11319;

	enum class EBubbleInsertType : ::System::Int16
	{
		Duration = 3,
		End = 2,
		EnumCount = 4,
		None = 0,
		Begin = 1,
	};
}
