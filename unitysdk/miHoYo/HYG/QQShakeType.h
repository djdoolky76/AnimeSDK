#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QQShakeType_TypeDefinitionIndex = 17514;

	enum class QQShakeType : ::System::UInt32
	{
		Walk = 1,
		Run = 2,
		Sprint = 3,
		ShowOff = 4,
		HoldShow = 5,
		CookFall = 6,
		Treefall = 7,
		Harvest = 8,
	};
}
