#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerActionType_TypeDefinitionIndex = 12339;

	enum class PlayerActionType : ::System::Int32
	{
		None = 0,
		PutOn = 1,
		TakeOff = 2,
		TakeOffAll = 3,
		PutOnAll = 4,
	};
}
