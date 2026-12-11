#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NPCGROWTHMODULE_NPCFAVORSPARKDISPLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1A5B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NpcFavorSparkDisplayData_TypeDefinitionIndex = 22794;

	class NpcGrowthModule_NpcFavorSparkDisplayData : public ::System::Object
	{
	public:
		::System::Boolean isTodayMaxLevel; // 0x10
		::System::Boolean yesterdayKept; // 0x11
		::System::Boolean todayKept; // 0x12
		::System::Boolean isMinLevel; // 0x13
		::System::UInt32 upgradeDays; // 0x14
		::System::UInt32 downgradeDays; // 0x18
		::System::Boolean letterUnread; // 0x1C
		::System::Boolean hasSpark; // 0x1D
		::System::Boolean isMaxLevel; // 0x1E
		::System::Byte _padding0[0x1];
		::System::UInt32 level; // 0x20
		::System::UInt32 maxLevelDays; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCFAVORSPARKDISPLAYDATA__CTOR_OFFSET))(this);
		}
	};
}
