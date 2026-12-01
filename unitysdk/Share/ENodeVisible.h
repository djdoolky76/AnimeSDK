#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ENodeVisible_TypeDefinitionIndex = 15124;

	enum class ENodeVisible : ::System::Int16
	{
		Blocked = 5,
		VisibleByTriggerEvent = 3,
		TemporaryVisibleAtAround = 4,
		EnumCount = 6,
		Visible = 1,
		All = 0,
		VisibleAtGridAround = 2,
	};
}
