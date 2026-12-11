#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_BEGININTERACTIONABILITY_OFFSET UNITYSDK_OFFSET(0xB074F90)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_ENDINTERACTIONABILITY_OFFSET UNITYSDK_OFFSET(0xB075100)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_INTERACTIONABILITIES_OFFSET UNITYSDK_OFFSET(0xB074FA0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_POLICYSETTING_OFFSET UNITYSDK_OFFSET(0xB074F70)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_USECUSTOMBEGINANDENDABILITIES_OFFSET UNITYSDK_OFFSET(0xB075110)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB074FB0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET__CTOR_OFFSET UNITYSDK_OFFSET(0xB074F30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionAbilitySet_TypeDefinitionIndex = 6064;

	class InteractionAbilitySet : public ::System::Object
	{
	public:
		::System::Boolean _useCustomBeginAndEndAbilities; // 0x10
		::miHoYo::HYG::Entities::InteractionPolicySetting _policySetting; // 0x11
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _beginInteractionAbility; // 0x20
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _endInteractionAbility; // 0x30
		::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>* _interactionAbilities; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractionPolicySetting get_PolicySetting()
		{
			return ((::miHoYo::HYG::Entities::InteractionPolicySetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_POLICYSETTING_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_BeginInteractionAbility()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_BEGININTERACTIONABILITY_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>* get_InteractionAbilities()
		{
			return ((::Il2CppArray<::miHoYo::HYG::GameplayAbilities::GameplayAbilityName>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_INTERACTIONABILITIES_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_EndInteractionAbility()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_ENDINTERACTIONABILITY_OFFSET))(this);
		}

		::System::Boolean get_UseCustomBeginAndEndAbilities()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONABILITYSET_GET_USECUSTOMBEGINANDENDABILITIES_OFFSET))(this);
		}
	};
}
