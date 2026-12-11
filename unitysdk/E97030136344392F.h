#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A53F34B8B7B85777.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define E97030136344392F__CTOR_OFFSET UNITYSDK_OFFSET(0xA861120)

inline static constexpr unsigned int E97030136344392F_TypeDefinitionIndex = 3292;

struct alignas(4) E97030136344392F
{
	::System::Boolean BC2082F73D75468A; // 0x10
	::System::Byte _padding0[0x3];
	::A53F34B8B7B85777 F334A2834A98922C; // 0x14
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F4B6F80C5BA7AE4C; // 0x20

	::System::Void _ctor(::System::Boolean E0700E907FB816D2, ::A53F34B8B7B85777 ED98CF975E7FF3B0, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::A53F34B8B7B85777, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + E97030136344392F__CTOR_OFFSET))(this, E0700E907FB816D2, ED98CF975E7FF3B0, E60C781D5FF2FD9B);
	}
};
