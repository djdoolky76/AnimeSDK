#pragma once
#include "unitysdk/unitysdk.h"

class CEEDGMDDMHH;

#define BPNDHABMDMP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13926490)
#define BPNDHABMDMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13926280)
#define BPNDHABMDMP_ONCREATE_OFFSET UNITYSDK_OFFSET(0x139261C0)
#define BPNDHABMDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13926470)

inline static constexpr unsigned int BPNDHABMDMP_TypeDefinitionIndex = 62753;

class BPNDHABMDMP
{
public:
	::CEEDGMDDMHH* ENFMOIEOMPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNDHABMDMP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNDHABMDMP_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNDHABMDMP_DISPOSE_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BPNDHABMDMP_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
