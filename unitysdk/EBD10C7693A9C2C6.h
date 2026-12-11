#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/F3C36CFC0A5336DF.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define EBD10C7693A9C2C6_A5BE1C619DD72BE4_OFFSET UNITYSDK_OFFSET(0x9EA48B0)
#define EBD10C7693A9C2C6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9EA49F0)
#define EBD10C7693A9C2C6_B7CA7A04C027CE75_OFFSET UNITYSDK_OFFSET(0x9EA4D30)
#define EBD10C7693A9C2C6_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x9EA48F0)
#define EBD10C7693A9C2C6_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x9EA48C0)
#define EBD10C7693A9C2C6_EA565F69E325123D_OFFSET UNITYSDK_OFFSET(0x9EA4D20)
#define EBD10C7693A9C2C6_F501BE828D811CAF_OFFSET UNITYSDK_OFFSET(0x9EA48D0)
#define EBD10C7693A9C2C6_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x9EA4940)
#define EBD10C7693A9C2C6__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9EA4D40)
#define EBD10C7693A9C2C6__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA4900)

inline static constexpr unsigned int EBD10C7693A9C2C6_TypeDefinitionIndex = 23260;

struct alignas(8) EBD10C7693A9C2C6
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F5610B3E7843FFAF; // 0x20
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* FA63B8BE95E68D84; // 0xA0

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6__CTOR_OFFSET))(this, E7316DFDCC1D3725, ABD81CCA38EC988F, F57078210A1E493D);
	}

	::System::Void _ctor_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6__CTOR_1_OFFSET))(this, E7316DFDCC1D3725, F4C97698A8FFE5EC, A89CA72C870E3783, A729875DF9D84702, ACA4591CC6B084D7, F57078210A1E493D);
	}

	::System::Void A5BE1C619DD72BE4(::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_A5BE1C619DD72BE4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F501BE828D811CAF()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_F501BE828D811CAF_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EA565F69E325123D(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_EA565F69E325123D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* B7CA7A04C027CE75()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_B7CA7A04C027CE75_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::F3C36CFC0A5336DF& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::F3C36CFC0A5336DF&))((::PBYTE)hIl2Cpp + EBD10C7693A9C2C6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
