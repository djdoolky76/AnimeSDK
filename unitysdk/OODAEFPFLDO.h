#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHHBFGDFBOC.h"
#include "unitysdk/System/ValueType.h"

class PFGCPIBBAHH;

#define OODAEFPFLDO__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int OODAEFPFLDO_TypeDefinitionIndex = 29568;

struct alignas(8) OODAEFPFLDO
{
	::PFGCPIBBAHH* FCENMCBIJLD; // 0x10
	::PHHBFGDFBOC GPFKNKFBNHC; // 0x18

	::System::Void _ctor(::PFGCPIBBAHH* MLECCMEGHOD, ::PHHBFGDFBOC BKHPGKAKBGF)
	{
		return ((::System::Void(*)(::PVOID, ::PFGCPIBBAHH*, ::PHHBFGDFBOC))((::PBYTE)hIl2Cpp + OODAEFPFLDO__CTOR_OFFSET))(this, MLECCMEGHOD, BKHPGKAKBGF);
	}
};
