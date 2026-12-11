#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioInputBackendFaultReason_TypeDefinitionIndex = 23079;

	enum class AudioInputBackendFaultReason : ::System::Int32
	{
		None = 0,
		StartFailed = 1,
		NoDevice = 2,
		NoPermission = 3,
		SampleReadFailed = 4,
		PositionStalled = 5,
		AudioConfigurationChanged = 6,
	};
}
