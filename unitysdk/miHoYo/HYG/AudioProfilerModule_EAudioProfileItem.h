#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioProfilerModule_EAudioProfileItem_TypeDefinitionIndex = 6900;

	enum class AudioProfilerModule_EAudioProfileItem : ::System::Int32
	{
		SpatialAudio = 0,
		PostEventOnlyInCamera = 1,
		Count = 2,
	};
}
