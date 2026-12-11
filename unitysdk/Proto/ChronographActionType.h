#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChronographActionType_TypeDefinitionIndex = 32031;

	enum class ChronographActionType : ::System::Int32
	{
		ChronographActionNone = 0,
		ChronographActionStart = 1,
		ChronographActionRecord = 2,
		ChronographActionPause = 3,
		ChronographActionResume = 4,
		ChronographActionReset = 5,
	};
}
