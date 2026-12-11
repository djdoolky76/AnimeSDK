#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_COMPANIONSTARMODULE_NPCCACHEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_NpcCacheData_TypeDefinitionIndex = 23766;

	class CompanionStarModule_NpcCacheData : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::UInt32 curNpcShownEffFavorLv; // 0x14
		::System::Boolean shownGrowthLvEff; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_NPCCACHEDATA__CTOR_OFFSET))(this);
		}
	};
}
