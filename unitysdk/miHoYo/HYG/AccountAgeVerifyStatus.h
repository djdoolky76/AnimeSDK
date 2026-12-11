#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountAgeVerifyStatus_TypeDefinitionIndex = 28031;

	enum class AccountAgeVerifyStatus : ::System::Int32
	{
		Undefined = 0,
		Verified = 1,
		Unverified = 2,
	};
}
