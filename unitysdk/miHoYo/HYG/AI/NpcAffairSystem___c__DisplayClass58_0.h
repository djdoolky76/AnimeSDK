#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcDinner; }
namespace miHoYo::HYG::AI { class NpcAffairSystem; }

#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS58_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9BB7B50)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS58_0__TRYNOTIFYFEASTEVENTDONE_B__0_OFFSET UNITYSDK_OFFSET(0x9BBEA40)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSystem___c__DisplayClass58_0_TypeDefinitionIndex = 22369;

	class NpcAffairSystem___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::Proto::NpcDinner* clone; // 0x10
		::miHoYo::HYG::AI::NpcAffairSystem* __4__this; // 0x18
		::System::Int32 serial; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS58_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryNotifyFeastEventDone_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM___C__DISPLAYCLASS58_0__TRYNOTIFYFEASTEVENTDONE_B__0_OFFSET))(this);
		}
	};
}
