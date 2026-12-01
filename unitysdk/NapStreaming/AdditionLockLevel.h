#pragma once
#include "unitysdk/unitysdk.h"

namespace NapStreaming
{
	inline static constexpr unsigned int AdditionLockLevel_TypeDefinitionIndex = 71931;

	enum class AdditionLockLevel : ::System::Int32
	{
		OBJECT = 2,
		HLOD = 1,
		UNLOCK = 0,
	};
}
