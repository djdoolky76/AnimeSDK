#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CGFCPHAEKCD;

#define CGFCPHAEKCD_INEPNIBLHLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x84B9A0)
#define CGFCPHAEKCD_INEPNIBLHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x84B990)

inline static constexpr unsigned int CGFCPHAEKCD_INEPNIBLHLN_TypeDefinitionIndex = 88511;

struct alignas(8) CGFCPHAEKCD_INEPNIBLHLN
{
	::CGFCPHAEKCD* HGPEFJJCKLI; // 0x10

	::System::Void _ctor(::CGFCPHAEKCD* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::CGFCPHAEKCD*))((::PBYTE)hIl2Cpp + CGFCPHAEKCD_INEPNIBLHLN__CTOR_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFCPHAEKCD_INEPNIBLHLN_DISPOSE_OFFSET))(this);
	}
};
