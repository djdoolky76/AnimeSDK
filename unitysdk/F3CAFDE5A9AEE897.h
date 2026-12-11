#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3CAFDE5A9AEE897_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB102130)
#define F3CAFDE5A9AEE897_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xB102120)
#define F3CAFDE5A9AEE897_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xB1022A0)
#define F3CAFDE5A9AEE897__CTOR_OFFSET UNITYSDK_OFFSET(0xB102110)

inline static constexpr unsigned int F3CAFDE5A9AEE897_TypeDefinitionIndex = 6348;

struct alignas(4) F3CAFDE5A9AEE897
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F3CAFDE5A9AEE897__CTOR_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + F3CAFDE5A9AEE897_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3CAFDE5A9AEE897_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F3CAFDE5A9AEE897_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}
};
