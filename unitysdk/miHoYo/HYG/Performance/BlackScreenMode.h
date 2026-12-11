#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BlackScreenMode_TypeDefinitionIndex = 5104;

	enum class BlackScreenMode : ::System::Int32
	{
		FadeIn = 0,
		FadeOut = 1,
		FadeInAndOut = 2,
	};
}
