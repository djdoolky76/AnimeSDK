#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define E56B036C64B6F562_B9DA213F825382A5_OFFSET UNITYSDK_OFFSET(0xBE527C0)
#define E56B036C64B6F562__CTOR_OFFSET UNITYSDK_OFFSET(0xBE527B0)

inline static constexpr unsigned int E56B036C64B6F562_TypeDefinitionIndex = 10929;

struct alignas(4) E56B036C64B6F562
{
	::System::Single B6C9D6E28519EE55; // 0x10

	::System::Void _ctor(::System::Single A3C388C060CEEA89)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E56B036C64B6F562__CTOR_OFFSET))(this, A3C388C060CEEA89);
	}

	::System::Single B9DA213F825382A5()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E56B036C64B6F562_B9DA213F825382A5_OFFSET))(this);
	}
};
