#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MapPlayAttackRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B46EA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING___C__DISPLAYCLASS0_0__SENDSEAHUNTINGSUCCEEDEDMSG_B__0_OFFSET UNITYSDK_OFFSET(0x9B46EB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SeaHunting___c__DisplayClass0_0_TypeDefinitionIndex = 22282;

	class GameplayUtilities_SeaHunting___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::UInt64 creatureGuid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendSeaHuntingSucceededMsg_b__0(::Proto::MapPlayAttackRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING___C__DISPLAYCLASS0_0__SENDSEAHUNTINGSUCCEEDEDMSG_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
