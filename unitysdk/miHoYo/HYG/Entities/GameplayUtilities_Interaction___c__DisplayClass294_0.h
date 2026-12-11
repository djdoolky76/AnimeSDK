#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS294_0__CTOR_OFFSET UNITYSDK_OFFSET(0x992B550)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS294_0__DOSENDREQUESTCARDGAMEPLAYJOIN_B__0_OFFSET UNITYSDK_OFFSET(0x992EE80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass294_0_TypeDefinitionIndex = 22084;

	class GameplayUtilities_Interaction___c__DisplayClass294_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameSceneAccessor sceneAcc; // 0x10
		::System::UInt64 cardGameplayEntityGuid; // 0x18
		::miHoYo::HYG::Entities::TabletopGameType playType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS294_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoSendRequestCardGameplayJoin_b__0(::System::Int32 EFF6FE5826549D43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS294_0__DOSENDREQUESTCARDGAMEPLAYJOIN_B__0_OFFSET))(this, EFF6FE5826549D43);
		}
	};
}
