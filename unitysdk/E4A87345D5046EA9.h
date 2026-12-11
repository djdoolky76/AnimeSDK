#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4A87345D5046EA9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9B0D50)
#define E4A87345D5046EA9_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xB9B0D30)
#define E4A87345D5046EA9_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB9B0D00)
#define E4A87345D5046EA9_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB9B0D20)
#define E4A87345D5046EA9_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xB9B0D10)
#define E4A87345D5046EA9__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B0D40)

inline static constexpr unsigned int E4A87345D5046EA9_TypeDefinitionIndex = 1034;

struct alignas(4) E4A87345D5046EA9
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E4A87345D5046EA9__CTOR_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E4A87345D5046EA9_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E4A87345D5046EA9_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A87345D5046EA9_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A87345D5046EA9_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4A87345D5046EA9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
