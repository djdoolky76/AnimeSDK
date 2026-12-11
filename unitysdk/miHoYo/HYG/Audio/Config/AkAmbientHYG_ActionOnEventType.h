#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkAmbientHYG_ActionOnEventType_TypeDefinitionIndex = 14510;

	enum class AkAmbientHYG_ActionOnEventType : ::System::Int32
	{
		Nothing = 0,
		Awake = 1,
		Enable = 2,
		Disable = 3,
		Start = 4,
		Destroy = 5,
	};
}
