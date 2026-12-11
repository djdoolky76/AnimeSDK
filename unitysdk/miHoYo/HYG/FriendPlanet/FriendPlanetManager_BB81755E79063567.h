#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAD76139BAAB673;
namespace miHoYo::HYG::FriendPlanet { class StaticPlanetEntityInfo; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_BB81755E79063567_FDDB962C2571E2FB_OFFSET UNITYSDK_OFFSET(0x8BBFB10)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_BB81755E79063567__CTOR_OFFSET UNITYSDK_OFFSET(0x8BB51C0)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_BB81755E79063567_TypeDefinitionIndex = 20727;

	class FriendPlanetManager_BB81755E79063567 : public ::System::Object
	{
	public:
		::miHoYo::HYG::FriendPlanet::StaticPlanetEntityInfo* E5587C8460AA3E61; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_BB81755E79063567__CTOR_OFFSET))(this);
		}

		::System::Void FDDB962C2571E2FB(::ADAD76139BAAB673* BD1B8B430369F1B1)
		{
			return ((::System::Void(*)(::PVOID, ::ADAD76139BAAB673*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_BB81755E79063567_FDDB962C2571E2FB_OFFSET))(this, BD1B8B430369F1B1);
		}
	};
}
