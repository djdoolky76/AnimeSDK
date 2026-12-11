#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuffStackExpirationPolicy_TypeDefinitionIndex = 33284;

	enum class BuffStackExpirationPolicy : ::System::Int32
	{
		ClearEntireStack = 0,
		RemoveSingleStackAndRefresh = 1,
		RefreshDuration = 2,
	};
}
