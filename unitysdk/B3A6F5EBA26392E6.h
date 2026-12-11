#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3A6F5EBA26392E6_A587FF26885A569D_OFFSET UNITYSDK_OFFSET(0xBD5DED0)
#define B3A6F5EBA26392E6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBD5DF20)
#define B3A6F5EBA26392E6_AEAF7B660F529D61_OFFSET UNITYSDK_OFFSET(0xBD5DEF0)
#define B3A6F5EBA26392E6_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xBD5DEE0)
#define B3A6F5EBA26392E6_BAF67D771B3EF989_OFFSET UNITYSDK_OFFSET(0xBD5DF10)
#define B3A6F5EBA26392E6_F51D1747ADE991E9_OFFSET UNITYSDK_OFFSET(0xBD5DEC0)
#define B3A6F5EBA26392E6_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xBD5DF00)
#define B3A6F5EBA26392E6__CTOR_OFFSET UNITYSDK_OFFSET(0xBD5DEB0)

inline static constexpr unsigned int B3A6F5EBA26392E6_TypeDefinitionIndex = 10636;

struct alignas(8) B3A6F5EBA26392E6
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Boolean E425CC3E0D490A95; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* A805740A3DBDB716; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::System::Boolean FDACC0109E60A5E9, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* AE7E7E21BB510F4B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Boolean, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6__CTOR_OFFSET))(this, BA1BBCF0AEDA717A, FDACC0109E60A5E9, AE7E7E21BB510F4B);
	}

	::System::Boolean F51D1747ADE991E9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_F51D1747ADE991E9_OFFSET))(this);
	}

	::System::Void A587FF26885A569D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_A587FF26885A569D_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void AEAF7B660F529D61(::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_AEAF7B660F529D61_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* BAF67D771B3EF989()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_BAF67D771B3EF989_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3A6F5EBA26392E6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
