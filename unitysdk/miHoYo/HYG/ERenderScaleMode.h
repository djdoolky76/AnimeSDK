#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ERenderScaleMode_TypeDefinitionIndex = 17375;

	enum class ERenderScaleMode : ::System::Int32
	{
		Percent = 0,
		ScreenHeight = 1,
	};
}
