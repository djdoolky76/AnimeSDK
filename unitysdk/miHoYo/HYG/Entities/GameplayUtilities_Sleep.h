#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_GETSLEEPBEHAVIORTAG_OFFSET UNITYSDK_OFFSET(0x9B685E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_GETSLEEPSTATEINT_OFFSET UNITYSDK_OFFSET(0x9B68370)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_ISSLEEPING_OFFSET UNITYSDK_OFFSET(0x9B68100)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_STOPSLEEPBEHAVIOR_OFFSET UNITYSDK_OFFSET(0x9B69190)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERDEFAULTWAKEUP_OFFSET UNITYSDK_OFFSET(0x9B68D50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSLEEPING_OFFSET UNITYSDK_OFFSET(0x9B68B30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSLEEPY_OFFSET UNITYSDK_OFFSET(0x9B68910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSUDDENLYWAKEUP_OFFSET UNITYSDK_OFFSET(0x9B68F60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sleep_TypeDefinitionIndex = 22303;

	class GameplayUtilities_Sleep : public ::System::Object
	{
	public:
		static ::System::Boolean IsSleeping(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_ISSLEEPING_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Int32 GetSleepStateInt(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_GETSLEEPSTATEINT_OFFSET))(FFD02C3754DD2B09);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetSleepBehaviorTag(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_GETSLEEPBEHAVIORTAG_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Boolean TriggerSleepy(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSLEEPY_OFFSET))(EE32B1CCBFAD5A5B, AFD5C6E23FE127FA);
		}

		static ::System::Boolean TriggerSleeping(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSLEEPING_OFFSET))(EE32B1CCBFAD5A5B, AFD5C6E23FE127FA);
		}

		static ::System::Boolean TriggerDefaultWakeUp(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERDEFAULTWAKEUP_OFFSET))(EE32B1CCBFAD5A5B, AC076349D84DE1D2);
		}

		static ::System::Boolean TriggerSuddenlyWakeUp(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity B85BE47DC962C345, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_TRIGGERSUDDENLYWAKEUP_OFFSET))(EE32B1CCBFAD5A5B, B85BE47DC962C345, AC076349D84DE1D2);
		}

		static ::System::Boolean StopSleepBehavior(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SLEEP_STOPSLEEPBEHAVIOR_OFFSET))(EE32B1CCBFAD5A5B, AC076349D84DE1D2);
		}
	};
}
