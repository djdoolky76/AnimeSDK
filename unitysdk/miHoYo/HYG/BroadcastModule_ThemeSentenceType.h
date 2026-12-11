#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_ThemeSentenceType_TypeDefinitionIndex = 8252;

	enum class BroadcastModule_ThemeSentenceType : ::System::Int32
	{
		Important = 1,
		PlayerEvent = 2,
		PlayTips = 3,
		DailyChat = 4,
	};
}
