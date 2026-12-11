#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS119_0__CHANGEWORLDID_B__0_OFFSET UNITYSDK_OFFSET(0xB52B4C0)
#define MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS119_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB5217C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicData___c__DisplayClass119_0_TypeDefinitionIndex = 7802;

	class NPCLogicData___c__DisplayClass119_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::NPCLogicData* __4__this; // 0x10
		::System::UInt32 worldid; // 0x18
		::System::UInt32 curWorldId; // 0x1C
		::System::UInt64 sceneInstanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS119_0__CTOR_OFFSET))(this);
		}

		::System::Void _ChangeWorldID_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOGICDATA___C__DISPLAYCLASS119_0__CHANGEWORLDID_B__0_OFFSET))(this);
		}
	};
}
