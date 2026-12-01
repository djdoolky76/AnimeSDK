#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_OBELJEKOMBE_DFEKDOCFCMB_OFFSET UNITYSDK_OFFSET(0x17743BD0)
#define FBHFNEMLDAJ_OBELJEKOMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17743BC0)

inline static constexpr unsigned int FBHFNEMLDAJ_OBELJEKOMBE_TypeDefinitionIndex = 94073;

class FBHFNEMLDAJ_OBELJEKOMBE : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_OBELJEKOMBE__CTOR_OFFSET))(this);
	}

	::System::Void DFEKDOCFCMB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_OBELJEKOMBE_DFEKDOCFCMB_OFFSET))(this, BCEPDKEODDN);
	}
};
