#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_FJPCKLCFJJH_EBLANJDKAGC_OFFSET UNITYSDK_OFFSET(0x1732B660)
#define FBHFNEMLDAJ_FJPCKLCFJJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1732B650)

inline static constexpr unsigned int FBHFNEMLDAJ_FJPCKLCFJJH_TypeDefinitionIndex = 94107;

class FBHFNEMLDAJ_FJPCKLCFJJH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FJPCKLCFJJH__CTOR_OFFSET))(this);
	}

	::System::Void EBLANJDKAGC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FJPCKLCFJJH_EBLANJDKAGC_OFFSET))(this, BCEPDKEODDN);
	}
};
