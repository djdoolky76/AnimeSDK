#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioInputBackendAvailability_TypeDefinitionIndex = 21876;

	enum class AudioInputBackendAvailability : ::System::Int32
	{
		Available = 0,
		NoDevice = 1,
		NoPermission = 2,
		Unavailable = 3,
	};
}
