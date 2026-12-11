#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFE9EEFBCA05CEE1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98AD670)
#define BFE9EEFBCA05CEE1_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x98AD660)
#define BFE9EEFBCA05CEE1_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x98AD830)
#define BFE9EEFBCA05CEE1_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x98AD890)
#define BFE9EEFBCA05CEE1_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x98AD840)
#define BFE9EEFBCA05CEE1__CTOR_OFFSET UNITYSDK_OFFSET(0x98AD850)

inline static constexpr unsigned int BFE9EEFBCA05CEE1_TypeDefinitionIndex = 22011;

struct alignas(4) BFE9EEFBCA05CEE1
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1__CTOR_OFFSET))(this, E7316DFDCC1D3725);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + BFE9EEFBCA05CEE1_E5AA619F6C7DBE10_OFFSET))(this);
	}
};
