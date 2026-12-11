#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { class String; }
namespace miHoYo::HYG::FriendPlanet { class FriendPlanetManager_FriendPlanet; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8BBB0C0)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__LOADFARVIEWDECORATION_B__0_OFFSET UNITYSDK_OFFSET(0x8BBF440)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__LOADFARVIEWDECORATION_B__1_OFFSET UNITYSDK_OFFSET(0x8BBF5D0)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_FriendPlanet___c__DisplayClass40_0_TypeDefinitionIndex = 20719;

	class FriendPlanetManager_FriendPlanet___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::FriendPlanetManager_FriendPlanet* __4__this; // 0x10
		::System::String* socketName; // 0x18
		::miHoYo::HYG::Entities::Entity entity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadFarViewDecoration_b__0(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__LOADFARVIEWDECORATION_B__0_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void _LoadFarViewDecoration_b__1(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANET___C__DISPLAYCLASS40_0__LOADFARVIEWDECORATION_B__1_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
