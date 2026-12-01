#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/System/ValueType.h"

#define GMHPLFLAKKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x851630)
#define GMHPLFLAKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x851620)

inline static constexpr unsigned int GMHPLFLAKKI_TypeDefinitionIndex = 91545;

struct alignas(4) GMHPLFLAKKI
{
	::BJCALJFADBF JCBCHEHDJBP; // 0x10
	::System::Boolean FAAOHAOJDDJ; // 0x14

	::System::Void _ctor(::BJCALJFADBF PGGMIPKMPDL)
	{
		return ((::System::Void(*)(::PVOID, ::BJCALJFADBF))((::PBYTE)hIl2Cpp + GMHPLFLAKKI__CTOR_OFFSET))(this, PGGMIPKMPDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHPLFLAKKI_DISPOSE_OFFSET))(this);
	}
};
