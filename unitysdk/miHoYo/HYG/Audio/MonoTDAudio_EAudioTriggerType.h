#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoTDAudio_EAudioTriggerType_TypeDefinitionIndex = 1017;

	enum class MonoTDAudio_EAudioTriggerType : ::System::Int32
	{
		OnEnable = 0,
		OnStart = 1,
		OnDisable = 2,
		OnDestroy = 3,
	};
}
