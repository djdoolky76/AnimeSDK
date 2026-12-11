#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG { class CookModule; }

#define AE4801F12065EA52_A06C3C1CB61803B4_EB706B3C5D65E04D_OFFSET UNITYSDK_OFFSET(0xAD70B60)
#define AE4801F12065EA52_A06C3C1CB61803B4__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6F7E0)

inline static constexpr unsigned int AE4801F12065EA52_A06C3C1CB61803B4_TypeDefinitionIndex = 5061;

class AE4801F12065EA52_A06C3C1CB61803B4 : public ::System::Object
{
public:
	::miHoYo::HYG::CookModule* E940F13DF7B23F53; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE4801F12065EA52_A06C3C1CB61803B4__CTOR_OFFSET))(this);
	}

	::System::Void EB706B3C5D65E04D(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + AE4801F12065EA52_A06C3C1CB61803B4_EB706B3C5D65E04D_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}
};
