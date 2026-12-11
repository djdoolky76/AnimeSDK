#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ClientEventType_TypeDefinitionIndex = 3835;

	enum class ClientEventType : ::System::Int32
	{
		None = 0,
		EnterDreamland = 1,
		FallAsleep = 2,
		FinishedExitingTransportPoint = 3,
	};
}
