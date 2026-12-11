#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_World_WorldSeasonBriefInfo_TypeDefinitionIndex = 22344;

	struct alignas(4) GameplayUtilities_World_WorldSeasonBriefInfo
	{
		::System::Boolean isOwner; // 0x10
		::System::Byte _padding0[0x3];
		::Proto::CalendarSeasonEnum season; // 0x14
	};
}
