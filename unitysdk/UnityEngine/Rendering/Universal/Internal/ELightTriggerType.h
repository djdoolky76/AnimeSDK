#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ELightTriggerType_TypeDefinitionIndex = 27299;

	enum class ELightTriggerType : ::System::Int32
	{
		AllTime = 7,
		JustOnDay = 2,
		DayAndEvening = 6,
		Evening = 4,
		EveningAndNight = 5,
		CustomType = -2,
		NoTime = 8,
		JustOnNight = 1,
	};
}
