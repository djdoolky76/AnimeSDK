#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowPositionOffsetType_TypeDefinitionIndex = 17025;

	enum class EHollowPositionOffsetType : ::System::Int16
	{
		EventPos = 2,
		Absolute = 1,
		EnumCount = 3,
		Relative = 0,
	};
}
