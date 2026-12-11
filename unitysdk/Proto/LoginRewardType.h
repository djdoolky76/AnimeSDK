#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LoginRewardType_TypeDefinitionIndex = 38798;

	enum class LoginRewardType : ::System::Int32
	{
		LoginRewardDefault = 0,
		LoginRewardFirstLogin = 1,
	};
}
