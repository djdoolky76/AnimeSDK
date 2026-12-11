#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::FriendPlanet { class FriendPlanetManager; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS50_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA9340)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS50_0__STARTORUPDATEPLANETPLAYERFOLLOW_B__0_OFFSET UNITYSDK_OFFSET(0x8BBF920)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager___c__DisplayClass50_0_TypeDefinitionIndex = 20724;

	class FriendPlanetManager___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::FriendPlanetManager* __4__this; // 0x10
		::System::UInt64 capturedGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS50_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartOrUpdatePlanetPlayerFollow_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS50_0__STARTORUPDATEPLANETPLAYERFOLLOW_B__0_OFFSET))(this);
		}
	};
}
