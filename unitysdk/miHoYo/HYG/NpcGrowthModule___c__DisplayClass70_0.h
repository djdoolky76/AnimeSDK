#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D0D370)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__GETTRACKINFO_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CE00)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__GETTRACKINFO_B__1_OFFSET UNITYSDK_OFFSET(0x9D1CE30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass70_0_TypeDefinitionIndex = 22809;

	class NpcGrowthModule___c__DisplayClass70_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcAffairStepClientData* step; // 0x10
		::System::UInt32 npcId; // 0x18
		::System::UInt32 eventId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetTrackInfo_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__GETTRACKINFO_B__0_OFFSET))(this);
		}

		::System::String* _GetTrackInfo_b__1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS70_0__GETTRACKINFO_B__1_OFFSET))(this);
		}
	};
}
