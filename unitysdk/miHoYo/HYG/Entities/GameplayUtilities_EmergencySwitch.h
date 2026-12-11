#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EmergencySwitchType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHHIDEMODE_OFFSET UNITYSDK_OFFSET(0x99FE8B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHONBYTYPE_OFFSET UNITYSDK_OFFSET(0x99FE730)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHON_OFFSET UNITYSDK_OFFSET(0x99FE5B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISTRANSPORTBLOCKEDBYEMERGENCYSWITCH_OFFSET UNITYSDK_OFFSET(0x99FEC60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_SHOWEMERGENCYSWITCHTIP_OFFSET UNITYSDK_OFFSET(0x99FEA30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_EmergencySwitch_TypeDefinitionIndex = 22192;

	class GameplayUtilities_EmergencySwitch : public ::System::Object
	{
	public:
		static ::System::Boolean IsSwitchOn(::System::UInt32 F3A94AE33AA6E9F5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHON_OFFSET))(F3A94AE33AA6E9F5);
		}

		static ::System::Boolean IsSwitchOnByType(::Proto::EmergencySwitchType B1E92109F68821ED)
		{
			return ((::System::Boolean(*)(::Proto::EmergencySwitchType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHONBYTYPE_OFFSET))(B1E92109F68821ED);
		}

		static ::System::Boolean IsSwitchHideMode(::Proto::EmergencySwitchType B1E92109F68821ED)
		{
			return ((::System::Boolean(*)(::Proto::EmergencySwitchType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISSWITCHHIDEMODE_OFFSET))(B1E92109F68821ED);
		}

		static ::System::Void ShowEmergencySwitchTip(::Proto::EmergencySwitchType B1E92109F68821ED, ::System::String* BCBDC8B54249E3F2)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchType, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_SHOWEMERGENCYSWITCHTIP_OFFSET))(B1E92109F68821ED, BCBDC8B54249E3F2);
		}

		static ::System::Boolean IsTransportBlockedByEmergencySwitch(::miHoYo::HYG::Entities::Entity FA82EA65FEB43CC0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EMERGENCYSWITCH_ISTRANSPORTBLOCKEDBYEMERGENCYSWITCH_OFFSET))(FA82EA65FEB43CC0);
		}
	};
}
