#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SignInSlotState_TypeDefinitionIndex = 30185;

	enum class SignInSlotState : ::System::Int32
	{
		SignInSlotNotSigned = 0,
		SignInSlotSigned = 1,
		SignInSlotTaken = 2,
	};
}
