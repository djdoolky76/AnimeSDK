#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutUIStageModeEntry_DisplayStage_TypeDefinitionIndex = 12000;

	enum class NpcHangoutUIStageModeEntry_DisplayStage : ::System::Int32
	{
		Started = 1,
		ContestEnd = 5,
	};
}
