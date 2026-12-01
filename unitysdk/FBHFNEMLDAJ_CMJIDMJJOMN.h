#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_CMJIDMJJOMN_GMGNLONDKLB_OFFSET UNITYSDK_OFFSET(0x16C99290)
#define FBHFNEMLDAJ_CMJIDMJJOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16C99280)

inline static constexpr unsigned int FBHFNEMLDAJ_CMJIDMJJOMN_TypeDefinitionIndex = 94080;

class FBHFNEMLDAJ_CMJIDMJJOMN : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CMJIDMJJOMN__CTOR_OFFSET))(this);
	}

	::System::Void GMGNLONDKLB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CMJIDMJJOMN_GMGNLONDKLB_OFFSET))(this, BCEPDKEODDN);
	}
};
