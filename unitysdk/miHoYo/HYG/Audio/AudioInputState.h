#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioInputState_TypeDefinitionIndex = 22561;

	enum class AudioInputState : ::System::Int32
	{
		Idle = 0,
		Starting = 1,
		Recording = 2,
		NoDevice = 3,
		NoPermission = 4,
		Unavailable = 5,
		InterruptedByFocus = 6,
		InterruptedBySdk = 7,
		Faulted = 8,
	};
}
