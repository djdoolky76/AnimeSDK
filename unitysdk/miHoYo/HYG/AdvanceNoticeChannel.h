#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AdvanceNoticeChannel_TypeDefinitionIndex = 15245;

	enum class AdvanceNoticeChannel : ::System::Int32
	{
		Marquee = 0,
		HudTip = 1,
	};
}
