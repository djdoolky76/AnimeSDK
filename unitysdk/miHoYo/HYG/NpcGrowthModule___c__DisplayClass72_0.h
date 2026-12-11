#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class NpcDailyEventTrackingNodeInfo; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }
namespace miHoYo::HYG::DataSharing { class NpcDailyEventContext; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS72_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D198D0)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS72_0__GETTRACKINGDESINFOS_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CE90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass72_0_TypeDefinitionIndex = 22810;

	class NpcGrowthModule___c__DisplayClass72_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::NpcDailyEventContext* context; // 0x10
		::miHoYo::HYG::NpcDailyEventTrackingNodeInfo* info; // 0x18
		::miHoYo::HYG::AI::NpcAffairStepClientData* step; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS72_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetTrackingDesInfos_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS72_0__GETTRACKINGDESINFOS_B__0_OFFSET))(this);
		}
	};
}
