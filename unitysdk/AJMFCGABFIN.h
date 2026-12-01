#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define AJMFCGABFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x7ADF70)

inline static constexpr unsigned int AJMFCGABFIN_TypeDefinitionIndex = 45449;

struct alignas(4) AJMFCGABFIN
{
	::System::Single HLMEIJPFMJC; // 0x10

	::System::Void _ctor(::System::Single LAOABNEELKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AJMFCGABFIN__CTOR_OFFSET))(this, LAOABNEELKN);
	}
};
