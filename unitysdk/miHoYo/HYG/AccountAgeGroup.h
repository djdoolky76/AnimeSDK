#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountAgeGroup_TypeDefinitionIndex = 38389;

	enum class AccountAgeGroup : ::System::Int32
	{
		Unknown = 0,
		Minor = 1,
		Teenager = 2,
		Adult = 3,
	};
}
