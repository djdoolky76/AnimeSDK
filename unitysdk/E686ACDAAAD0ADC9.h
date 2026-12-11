#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/FDFDC64CCC61971F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define E686ACDAAAD0ADC9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A62020)
#define E686ACDAAAD0ADC9_B0B418D4C07EB645_OFFSET UNITYSDK_OFFSET(0x8A62360)
#define E686ACDAAAD0ADC9_B2FB04A7475D6D6E_OFFSET UNITYSDK_OFFSET(0x8A624D0)
#define E686ACDAAAD0ADC9_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x8A62450)
#define E686ACDAAAD0ADC9_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x8A62370)
#define E686ACDAAAD0ADC9_EA565F69E325123D_OFFSET UNITYSDK_OFFSET(0x8A62010)
#define E686ACDAAAD0ADC9_F501BE828D811CAF_OFFSET UNITYSDK_OFFSET(0x8A62340)
#define E686ACDAAAD0ADC9_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8A623A0)
#define E686ACDAAAD0ADC9__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8A62460)
#define E686ACDAAAD0ADC9__CTOR_OFFSET UNITYSDK_OFFSET(0x8A62380)

inline static constexpr unsigned int E686ACDAAAD0ADC9_TypeDefinitionIndex = 20294;

struct alignas(4) E686ACDAAAD0ADC9
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::System::Boolean A22349503B7101AC; // 0x20
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F5610B3E7843FFAF; // 0x28

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean F8F485C17793E5E6, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9__CTOR_OFFSET))(this, E7316DFDCC1D3725, F8F485C17793E5E6, ABD81CCA38EC988F);
	}

	::System::Void _ctor_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean F8F485C17793E5E6, ::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9__CTOR_1_OFFSET))(this, E7316DFDCC1D3725, F8F485C17793E5E6, F4C97698A8FFE5EC, A89CA72C870E3783, A729875DF9D84702, ACA4591CC6B084D7);
	}

	::System::Void EA565F69E325123D(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_EA565F69E325123D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::FDFDC64CCC61971F& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::FDFDC64CCC61971F&))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F501BE828D811CAF()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_F501BE828D811CAF_OFFSET))(this);
	}

	::System::Boolean B0B418D4C07EB645()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_B0B418D4C07EB645_OFFSET))(this);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Void B2FB04A7475D6D6E(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E686ACDAAAD0ADC9_B2FB04A7475D6D6E_OFFSET))(this, E195662459BB85EA);
	}
};
