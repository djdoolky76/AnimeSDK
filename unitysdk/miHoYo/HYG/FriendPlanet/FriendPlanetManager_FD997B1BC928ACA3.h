#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAD76139BAAB673;
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FD997B1BC928ACA3_BCAB8EABA06404F8_OFFSET UNITYSDK_OFFSET(0x8BBF9B0)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FD997B1BC928ACA3__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA9D70)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_FD997B1BC928ACA3_TypeDefinitionIndex = 20726;

	class FriendPlanetManager_FD997B1BC928ACA3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FD997B1BC928ACA3__CTOR_OFFSET))(this);
		}

		::System::Void BCAB8EABA06404F8(::ADAD76139BAAB673* BD1B8B430369F1B1)
		{
			return ((::System::Void(*)(::PVOID, ::ADAD76139BAAB673*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FD997B1BC928ACA3_BCAB8EABA06404F8_OFFSET))(this, BD1B8B430369F1B1);
		}
	};
}
