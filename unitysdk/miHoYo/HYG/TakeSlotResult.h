#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TakeSlotResult_TypeDefinitionIndex = 7977;

	enum class TakeSlotResult : ::System::Int32
	{
		WaitingForResult = 0,
		Suc = 1,
		Fail = 2,
		Timeout = 3,
	};
}
