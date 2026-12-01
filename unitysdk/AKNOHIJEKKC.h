#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define AKNOHIJEKKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x77CA60)
#define AKNOHIJEKKC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x77CAC0)
#define AKNOHIJEKKC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x77CB10)
#define AKNOHIJEKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int AKNOHIJEKKC_TypeDefinitionIndex = 89331;

struct alignas(4) AKNOHIJEKKC
{
	::System::UInt32 LALPNPKDOFD; // 0x10
	::System::UInt32 DNPEEDEOFNA; // 0x14

	::System::Void _ctor(::System::UInt32 ILCMKFDLPGN, ::System::UInt32 LPDKPGPADIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AKNOHIJEKKC__CTOR_OFFSET))(this, ILCMKFDLPGN, LPDKPGPADIP);
	}

	/*
	::System::Boolean Equals(::AKNOHIJEKKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AKNOHIJEKKC))((::PBYTE)hIl2Cpp + AKNOHIJEKKC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNOHIJEKKC_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNOHIJEKKC_KFOEDOONLKE_OFFSET))(this);
	}
};
