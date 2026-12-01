#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_NMBGHGBAHLC_FJIJDGBMJCK_OFFSET UNITYSDK_OFFSET(0x17EA8F00)
#define FBHFNEMLDAJ_NMBGHGBAHLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA8EF0)

inline static constexpr unsigned int FBHFNEMLDAJ_NMBGHGBAHLC_TypeDefinitionIndex = 94078;

class FBHFNEMLDAJ_NMBGHGBAHLC : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_NMBGHGBAHLC__CTOR_OFFSET))(this);
	}

	::System::Void FJIJDGBMJCK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_NMBGHGBAHLC_FJIJDGBMJCK_OFFSET))(this, BCEPDKEODDN);
	}
};
