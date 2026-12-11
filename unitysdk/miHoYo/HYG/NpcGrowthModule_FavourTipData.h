#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURTIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D13210)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_FavourTipData_TypeDefinitionIndex = 22798;

	class NpcGrowthModule_FavourTipData : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Int32 delta; // 0x14
		::System::Boolean firstExchange; // 0x18
		::System::Boolean showLock; // 0x19
		::System::Boolean hasMission; // 0x1A
		::System::Boolean wasLocked; // 0x1B
		::System::UInt32 exp; // 0x1C
		::System::UInt32 prevExp; // 0x20
		::System::UInt32 prevLevel; // 0x24
		::System::Int32 type; // 0x28
		::System::UInt32 level; // 0x2C
		::System::UInt64 npcGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURTIPDATA__CTOR_OFFSET))(this);
		}
	};
}
