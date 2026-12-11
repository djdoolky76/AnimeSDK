#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutUITextArgSource_TypeDefinitionIndex = 6547;

	enum class NpcHangoutUITextArgSource : ::System::Int32
	{
		NpcName = 0,
		PlayerScore = 1,
		NpcScore = 2,
		PlayerCatchCount = 3,
		NpcCatchCount = 4,
		RemainTime = 5,
	};
}
