#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InsectPointType_TypeDefinitionIndex = 13389;

	enum class InsectPointType : ::System::Int32
	{
		FlyOn = 0,
		Stop = 1,
		ShakeBorn = 2,
		EatPoint = 3,
		FightPoint = 4,
		DragonflyWaterPoint = 5,
		LightPoint = 6,
		HidePoint = 7,
		Invalid = 404,
	};
}
