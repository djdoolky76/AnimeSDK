#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/FDFDC64CCC61971F.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEFC0C7FB6724FFA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC41A6C0)
#define AEFC0C7FB6724FFA_B0B418D4C07EB645_OFFSET UNITYSDK_OFFSET(0xC41A5F0)
#define AEFC0C7FB6724FFA_B2FB04A7475D6D6E_OFFSET UNITYSDK_OFFSET(0xC41A9C0)
#define AEFC0C7FB6724FFA_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0xC41A9B0)
#define AEFC0C7FB6724FFA_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0xC41A9A0)
#define AEFC0C7FB6724FFA_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC41A610)
#define AEFC0C7FB6724FFA__CTOR_OFFSET UNITYSDK_OFFSET(0xC41A600)

inline static constexpr unsigned int AEFC0C7FB6724FFA_TypeDefinitionIndex = 12841;

struct alignas(4) AEFC0C7FB6724FFA
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::System::Boolean A22349503B7101AC; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Boolean F8F485C17793E5E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Boolean))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA__CTOR_OFFSET))(this, E7316DFDCC1D3725, F8F485C17793E5E6);
	}

	::System::Boolean B0B418D4C07EB645()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_B0B418D4C07EB645_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::FDFDC64CCC61971F& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::FDFDC64CCC61971F&))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Void B2FB04A7475D6D6E(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AEFC0C7FB6724FFA_B2FB04A7475D6D6E_OFFSET))(this, E195662459BB85EA);
	}
};
