#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::AI { class NpcVisitorSystem; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC4D1330)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__0_OFFSET UNITYSDK_OFFSET(0xC4D5090)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__1_OFFSET UNITYSDK_OFFSET(0xC4D50C0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__2_OFFSET UNITYSDK_OFFSET(0xC4D5170)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitorSystem___c__DisplayClass32_0_TypeDefinitionIndex = 13141;

	class NpcVisitorSystem___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcVisitorSystem* __4__this; // 0x10
		::miHoYo::HYG::Entities::NPCLogicData* npc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnLevelPrepare_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _OnLevelPrepare_b__1(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _OnLevelPrepare_b__2(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM___C__DISPLAYCLASS32_0__ONLEVELPREPARE_B__2_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
