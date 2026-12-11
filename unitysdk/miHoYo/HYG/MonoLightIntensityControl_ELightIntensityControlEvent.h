#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLightIntensityControl_ELightIntensityControlEvent_TypeDefinitionIndex = 14377;

	enum class MonoLightIntensityControl_ELightIntensityControlEvent : ::System::Int32
	{
		None = 0,
		LightOn = 1,
		LightOff = 2,
		LightLoop = 3,
	};
}
