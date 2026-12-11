#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E31784673A3B10A1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC190D80)
#define E31784673A3B10A1_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xC190D40)
#define E31784673A3B10A1_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC190D70)
#define E31784673A3B10A1_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC190D60)
#define E31784673A3B10A1_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xC190D50)
#define E31784673A3B10A1__CTOR_OFFSET UNITYSDK_OFFSET(0xC190F20)

inline static constexpr unsigned int E31784673A3B10A1_TypeDefinitionIndex = 11813;

struct alignas(4) E31784673A3B10A1
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E31784673A3B10A1__CTOR_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + E31784673A3B10A1_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E31784673A3B10A1_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E31784673A3B10A1_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E31784673A3B10A1_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E31784673A3B10A1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
