#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AdvanceNoticeSource_TypeDefinitionIndex = 18930;

	enum class AdvanceNoticeSource : ::System::Int32
	{
		Announce = 0,
		Banner = 1,
		ActivityCfg = 2,
	};
}
