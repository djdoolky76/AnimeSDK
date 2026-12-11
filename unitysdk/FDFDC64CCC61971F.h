#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define FDFDC64CCC61971F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC380C10)
#define FDFDC64CCC61971F__CTOR_OFFSET UNITYSDK_OFFSET(0xC380C00)

inline static constexpr unsigned int FDFDC64CCC61971F_TypeDefinitionIndex = 12540;

struct alignas(4) FDFDC64CCC61971F
{
	static ::FDFDC64CCC61971F* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::FDFDC64CCC61971F*)Il2CppClass::FromTypeDefinitionIndex(FDFDC64CCC61971F_TypeDefinitionIndex)->GetStaticField(0x604C, 1);
	}
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A; // 0x10
	::System::Boolean F60B1B8921D11C39; // 0x14
	::System::Boolean F7C041891A8441CC; // 0x15

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::System::Boolean F60B1B8921D11C39, ::System::Boolean F7C041891A8441CC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FDFDC64CCC61971F__CTOR_OFFSET))(this, BA1BBCF0AEDA717A, F60B1B8921D11C39, F7C041891A8441CC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFDC64CCC61971F__CCTOR_OFFSET))();
	}
};
