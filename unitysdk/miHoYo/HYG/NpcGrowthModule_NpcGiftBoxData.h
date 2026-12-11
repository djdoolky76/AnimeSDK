#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA_GETGROUP_OFFSET UNITYSDK_OFFSET(0x9D1AC80)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x9D1AC60)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D16410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NpcGiftBoxData_TypeDefinitionIndex = 22796;

	class NpcGrowthModule_NpcGiftBoxData : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Int32 curFavorLv; // 0x14
		::System::Boolean maxFavorLv; // 0x18
		::System::Boolean hasCondition; // 0x19
		::System::Boolean conditionFinished; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA_GET_ISLOCK_OFFSET))(this);
		}

		static ::System::Int32 GetGroup(::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData* AA42009FA25CF70C)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCGIFTBOXDATA_GETGROUP_OFFSET))(AA42009FA25CF70C);
		}
	};
}
