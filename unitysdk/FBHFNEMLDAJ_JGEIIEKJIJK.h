#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_JGEIIEKJIJK_AJLAIHHNBFI_OFFSET UNITYSDK_OFFSET(0x17D1FD10)
#define FBHFNEMLDAJ_JGEIIEKJIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17D198A0)

inline static constexpr unsigned int FBHFNEMLDAJ_JGEIIEKJIJK_TypeDefinitionIndex = 94101;

class FBHFNEMLDAJ_JGEIIEKJIJK : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_JGEIIEKJIJK__CTOR_OFFSET))(this);
	}

	::System::Void AJLAIHHNBFI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_JGEIIEKJIJK_AJLAIHHNBFI_OFFSET))(this, BCEPDKEODDN);
	}
};
