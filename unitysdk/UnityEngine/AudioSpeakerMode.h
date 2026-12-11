#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int AudioSpeakerMode_TypeDefinitionIndex = 61175;

	enum class AudioSpeakerMode : ::System::Int32
	{
		Raw = 0,
		Mono = 1,
		Stereo = 2,
		Quad = 3,
		Surround = 4,
		Mode5point1 = 5,
		Mode7point1 = 6,
		Prologic = 7,
	};
}
