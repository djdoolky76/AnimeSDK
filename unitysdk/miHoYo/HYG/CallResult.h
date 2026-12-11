#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CallResult_TypeDefinitionIndex = 18;

	enum class CallResult : ::System::Int32
	{
		Success = 0,
		Fail = 1,
	};
}
