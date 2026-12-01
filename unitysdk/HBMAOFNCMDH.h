#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HBMAOFNCMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int HBMAOFNCMDH_TypeDefinitionIndex = 64086;

struct alignas(4) HBMAOFNCMDH
{
	::System::Int32 PDFCGNAECHC; // 0x10

	::System::Void _ctor(::System::Int32 HHLACAFAKFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBMAOFNCMDH__CTOR_OFFSET))(this, HHLACAFAKFG);
	}
};
