#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

namespace System { class Type; }

#define A92DCA99FB10EB9B_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB3834D0)
#define A92DCA99FB10EB9B__CTOR_OFFSET UNITYSDK_OFFSET(0xB3834E0)

inline static constexpr unsigned int A92DCA99FB10EB9B_TypeDefinitionIndex = 7277;

class A92DCA99FB10EB9B : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName FE465BD1487B4D3F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A92DCA99FB10EB9B__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A92DCA99FB10EB9B_ED3199A04D460530_OFFSET))(this);
	}
};
