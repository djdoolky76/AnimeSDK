#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EAudioMixingMode_TypeDefinitionIndex = 16906;

	enum class EAudioMixingMode : ::System::Int32
	{
		DesktopSpeaker = 0,
		Headset = 1,
		MobilePhone = 2,
		Switch2 = 3,
	};
}
