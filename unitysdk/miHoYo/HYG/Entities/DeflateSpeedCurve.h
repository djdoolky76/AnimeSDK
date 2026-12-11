#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DeflateSpeedCurve_TypeDefinitionIndex = 4589;

	enum class DeflateSpeedCurve : ::System::Byte
	{
		Linear = 0,
		SmootherStep = 1,
		EaseOut = 2,
		OvershootBack = 3,
	};
}
