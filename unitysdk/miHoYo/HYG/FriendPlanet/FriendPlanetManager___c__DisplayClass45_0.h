#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { class String; }
namespace miHoYo::HYG::FriendPlanet { class FriendPlanetManager; }
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8BB5D00)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS45_0__GENERATEPLAYERENTITY_B__0_OFFSET UNITYSDK_OFFSET(0x8BBF8C0)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager___c__DisplayClass45_0_TypeDefinitionIndex = 20723;

	class FriendPlanetManager___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* planetInfo; // 0x10
		::miHoYo::HYG::FriendPlanet::FriendPlanetManager* __4__this; // 0x18
		::System::String* socketName; // 0x20
		::miHoYo::HYG::Entities::Entity entity; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Void _GeneratePlayerEntity_b__0(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS45_0__GENERATEPLAYERENTITY_B__0_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
