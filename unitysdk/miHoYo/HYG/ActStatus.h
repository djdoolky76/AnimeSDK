#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActStatus_TypeDefinitionIndex = 21795;

	enum class ActStatus : ::System::Int32
	{
		TBD = 0,
		Suc = 1,
		Fail = 2,
	};
}
