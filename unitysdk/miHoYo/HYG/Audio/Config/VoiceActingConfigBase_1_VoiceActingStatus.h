#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingConfigBase_1_VoiceActingStatus_TypeDefinitionIndex = 7876;

	enum class VoiceActingConfigBase_1_VoiceActingStatus : ::System::Int32
	{
		WaitForDubbing = 0,
		Confirmed = 1,
		WaitForRerecord = 2,
		Abandon = 3,
	};
}
