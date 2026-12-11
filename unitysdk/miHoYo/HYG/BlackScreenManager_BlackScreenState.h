#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlackScreenManager_BlackScreenState_TypeDefinitionIndex = 18986;

	enum class BlackScreenManager_BlackScreenState : ::System::Int32
	{
		Stop = 0,
		FadeIn = 1,
		Keeping = 2,
		FadeOut = 3,
	};
}
