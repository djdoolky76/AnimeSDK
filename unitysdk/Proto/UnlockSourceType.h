#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UnlockSourceType_TypeDefinitionIndex = 39411;

	enum class UnlockSourceType : ::System::Int32
	{
		UnlockSourceNone = 0,
		UnlockSourceTracker = 1,
		UnlockSourceItem = 2,
	};
}
