#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOMGEOGJOAN__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int MOMGEOGJOAN_TypeDefinitionIndex = 58410;

struct alignas(4) MOMGEOGJOAN
{
	::System::Int32 PDFCGNAECHC; // 0x10
	::System::Int32 NPAHDAJGNID; // 0x14

	::System::Void _ctor(::System::Int32 HHLACAFAKFG, ::System::Int32 IMABEPIIOFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOMGEOGJOAN__CTOR_OFFSET))(this, HHLACAFAKFG, IMABEPIIOFM);
	}
};
