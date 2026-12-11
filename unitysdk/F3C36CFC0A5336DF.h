#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define F3C36CFC0A5336DF__CCTOR_OFFSET UNITYSDK_OFFSET(0xC35B0B0)
#define F3C36CFC0A5336DF__CTOR_OFFSET UNITYSDK_OFFSET(0xC35B0A0)

inline static constexpr unsigned int F3C36CFC0A5336DF_TypeDefinitionIndex = 12361;

struct alignas(4) F3C36CFC0A5336DF
{
	static ::F3C36CFC0A5336DF* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::F3C36CFC0A5336DF*)Il2CppClass::FromTypeDefinitionIndex(F3C36CFC0A5336DF_TypeDefinitionIndex)->GetStaticField(0x6424, 1);
	}
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A; // 0x10
	::System::Boolean F7C041891A8441CC; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::System::Boolean F7C041891A8441CC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + F3C36CFC0A5336DF__CTOR_OFFSET))(this, BA1BBCF0AEDA717A, F7C041891A8441CC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F3C36CFC0A5336DF__CCTOR_OFFSET))();
	}
};
