#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__CTOR_OFFSET UNITYSDK_OFFSET(0x992B310)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__SENDREQUESTCARDGAMEPLAYJOIN_B__0_OFFSET UNITYSDK_OFFSET(0x992EE20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__SENDREQUESTCARDGAMEPLAYJOIN_B__1_OFFSET UNITYSDK_OFFSET(0x992EE70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass293_0_TypeDefinitionIndex = 22083;

	class GameplayUtilities_Interaction___c__DisplayClass293_0 : public ::System::Object
	{
	public:
		::System::UInt64 cardGameplayEntityGuid; // 0x10
		::miHoYo::HYG::Entities::TabletopGameType playType; // 0x18
		::System::UInt32 seatIndex; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendRequestCardGameplayJoin_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__SENDREQUESTCARDGAMEPLAYJOIN_B__0_OFFSET))(this);
		}

		::System::Void _SendRequestCardGameplayJoin_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS293_0__SENDREQUESTCARDGAMEPLAYJOIN_B__1_OFFSET))(this);
		}
	};
}
