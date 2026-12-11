#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActResult_TypeDefinitionIndex = 3371;

	enum class ActResult : ::System::Int32
	{
		Suc = 0,
		Fail = 1,
		FrameLimitExceed = 2,
	};
}
