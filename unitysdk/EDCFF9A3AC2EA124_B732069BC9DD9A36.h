#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define EDCFF9A3AC2EA124_B732069BC9DD9A36_A38E82B89B5A2ADE_OFFSET UNITYSDK_OFFSET(0xA1CEDC0)
#define EDCFF9A3AC2EA124_B732069BC9DD9A36_E6432903D3757961_OFFSET UNITYSDK_OFFSET(0xA1C8140)
#define EDCFF9A3AC2EA124_B732069BC9DD9A36__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D4C50)

inline static constexpr unsigned int EDCFF9A3AC2EA124_B732069BC9DD9A36_TypeDefinitionIndex = 24123;

struct alignas(4) EDCFF9A3AC2EA124_B732069BC9DD9A36
{
	::System::UInt32 F41F14E9A76ED938; // 0x10
	::System::Single E690664A9D28D96F; // 0x14
	::System::Single BA71ECF20F3A1D8B; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTag FDE3E33E604E51D5; // 0x1C
	::miHoYo::HYG::GameplayTags::GameplayTag A94935BFFBB5C30C; // 0x20
	::miHoYo::HYG::GameplayTags::GameplayTag FEC7561EBB5446C9; // 0x24
	::miHoYo::HYG::GameplayTags::GameplayTag B716CD6251D551B7; // 0x28

	::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::Single B4E6C1BFC23FC945, ::System::Single A6EC71682F3F0DDC, ::miHoYo::HYG::GameplayTags::GameplayTag AFA8BC266912F614, ::miHoYo::HYG::GameplayTags::GameplayTag F9F699CF9453D534, ::miHoYo::HYG::GameplayTags::GameplayTag BA70AD52DDE38624, ::miHoYo::HYG::GameplayTags::GameplayTag EE62A9B73EEF0D0B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_B732069BC9DD9A36__CTOR_OFFSET))(this, F91819856C862CCF, B4E6C1BFC23FC945, A6EC71682F3F0DDC, AFA8BC266912F614, F9F699CF9453D534, BA70AD52DDE38624, EE62A9B73EEF0D0B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag A38E82B89B5A2ADE(::System::Boolean FFD1AE55ACEE058C)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_B732069BC9DD9A36_A38E82B89B5A2ADE_OFFSET))(this, FFD1AE55ACEE058C);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E6432903D3757961(::System::Boolean FFD1AE55ACEE058C)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_B732069BC9DD9A36_E6432903D3757961_OFFSET))(this, FFD1AE55ACEE058C);
	}
};
