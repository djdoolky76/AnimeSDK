#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xC46FCB0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCount_TypeDefinitionIndex = 12985;

	struct alignas(4) GameplayTagCount
	{
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x10
		::System::Int32 Count; // 0x14

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNT__CTOR_OFFSET))(this, AF861BD530DB4C30, A8641AFB2F850245);
		}
	};
}
