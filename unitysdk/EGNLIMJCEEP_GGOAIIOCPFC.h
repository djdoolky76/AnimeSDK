#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class IIIFKIIKCBB;

#define EGNLIMJCEEP_GGOAIIOCPFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x83AF60)
#define EGNLIMJCEEP_GGOAIIOCPFC__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int EGNLIMJCEEP_GGOAIIOCPFC_TypeDefinitionIndex = 75650;

struct alignas(8) EGNLIMJCEEP_GGOAIIOCPFC
{
	::IIIFKIIKCBB* PJENOBOPJDL; // 0x10

	::System::Void _ctor(::IIIFKIIKCBB* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::IIIFKIIKCBB*))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_GGOAIIOCPFC__CTOR_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_GGOAIIOCPFC_DISPOSE_OFFSET))(this);
	}
};
