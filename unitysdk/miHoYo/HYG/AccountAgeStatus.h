#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountAgeStatus_TypeDefinitionIndex = 30059;

	enum class AccountAgeStatus : ::System::Int32
	{
		Undefined = 0,
		Minor = 1,
		Adult = 2,
	};
}
