#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_REGISTERRESTARTMANAGER_OFFSET UNITYSDK_OFFSET(0x9B41BA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_RESTARTALLTARGETS_OFFSET UNITYSDK_OFFSET(0x9B41AD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_RESTARTTARGET_OFFSET UNITYSDK_OFFSET(0x9B419F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_TRIGGERRESTART_OFFSET UNITYSDK_OFFSET(0x9B41D50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_UNREGISTERRESTARTMANAGER_OFFSET UNITYSDK_OFFSET(0x9B41C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_UNREGISTERRESTARTTARGET_OFFSET UNITYSDK_OFFSET(0x9B41910)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Restart_TypeDefinitionIndex = 22277;

	class GameplayUtilities_Restart : public ::System::Object
	{
	public:
		static ::System::Void UnregisterRestartTarget(::miHoYo::HYG::Entities::Entity E2A7541B53137C75, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_UNREGISTERRESTARTTARGET_OFFSET))(E2A7541B53137C75, A729875DF9D84702);
		}

		static ::System::Void RestartTarget(::miHoYo::HYG::Entities::Entity E2A7541B53137C75, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_RESTARTTARGET_OFFSET))(E2A7541B53137C75, A729875DF9D84702);
		}

		static ::System::Void RestartAllTargets(::miHoYo::HYG::Entities::Entity E2A7541B53137C75)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_RESTARTALLTARGETS_OFFSET))(E2A7541B53137C75);
		}

		static ::System::Void RegisterRestartManager(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::Entity E2A7541B53137C75)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_REGISTERRESTARTMANAGER_OFFSET))(A729875DF9D84702, E2A7541B53137C75);
		}

		static ::System::Void UnregisterRestartManager(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_UNREGISTERRESTARTMANAGER_OFFSET))(A729875DF9D84702);
		}

		static ::System::Void TriggerRestart(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RESTART_TRIGGERRESTART_OFFSET))(A729875DF9D84702);
		}
	};
}
