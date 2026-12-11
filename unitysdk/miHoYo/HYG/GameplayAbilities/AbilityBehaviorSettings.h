#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhere.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::GameplayAbilities { class AbilityBehaviorTarget; }
namespace miHoYo::HYG::GameplayAbilities { class AbilityBehaviorWhere; }
namespace miHoYo::HYG::GameplayAbilities { class AbilityBehaviorWithWhat; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETTARGET_OFFSET UNITYSDK_OFFSET(0x9F443A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETWHERE_OFFSET UNITYSDK_OFFSET(0x9F44160)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETWITHWHAT_OFFSET UNITYSDK_OFFSET(0x9F44070)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_BEHAVIORTAG_OFFSET UNITYSDK_OFFSET(0x9F44240)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x9F44060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_TARGETSETTING_OFFSET UNITYSDK_OFFSET(0x9F44050)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_WHERESETTING_OFFSET UNITYSDK_OFFSET(0x9F44250)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_WITHWHATSETTING_OFFSET UNITYSDK_OFFSET(0x9F44150)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F44260)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorSettings_TypeDefinitionIndex = 23456;

	struct alignas(8) AbilityBehaviorSettings
	{
		::System::Boolean _enabled; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag _behaviorTag; // 0x14
		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorTarget* _targetSetting; // 0x18
		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWithWhat* _withWhatSetting; // 0x20
		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWhere* _whereSetting; // 0x28

		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorTarget* get_TargetSetting()
		{
			return ((::miHoYo::HYG::GameplayAbilities::AbilityBehaviorTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_TARGETSETTING_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_ENABLED_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourWithWhat GetWithWhat(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETWITHWHAT_OFFSET))(this, F016CB68C6422CF3);
		}

		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWithWhat* get_WithWhatSetting()
		{
			return ((::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWithWhat*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_WITHWHATSETTING_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourWhere GetWhere(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWhere(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETWHERE_OFFSET))(this, F016CB68C6422CF3);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_BehaviorTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_BEHAVIORTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWhere* get_WhereSetting()
		{
			return ((::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWhere*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GET_WHERESETTING_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::Entity GetTarget(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORSETTINGS_GETTARGET_OFFSET))(this, F016CB68C6422CF3);
		}
	};
}
