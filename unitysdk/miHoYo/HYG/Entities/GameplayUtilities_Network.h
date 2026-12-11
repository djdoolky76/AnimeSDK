#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_HASUSERCENTER_OFFSET UNITYSDK_OFFSET(0x9A55550)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_ISNETCONNECTING_OFFSET UNITYSDK_OFFSET(0x9A55420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_REQUESTPLAYERINTERACT_OFFSET UNITYSDK_OFFSET(0x9A555E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK__CTOR_OFFSET UNITYSDK_OFFSET(0x9A55740)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Network_TypeDefinitionIndex = 22237;

	class GameplayUtilities_Network : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNetConnecting()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_ISNETCONNECTING_OFFSET))();
		}

		static ::System::Boolean HasUserCenter()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_HASUSERCENTER_OFFSET))();
		}

		static ::System::Void RequestPlayerInteract(::Proto::PlayerInteractionType F001312809ED3B48)
		{
			return ((::System::Void(*)(::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETWORK_REQUESTPLAYERINTERACT_OFFSET))(F001312809ED3B48);
		}
	};
}
