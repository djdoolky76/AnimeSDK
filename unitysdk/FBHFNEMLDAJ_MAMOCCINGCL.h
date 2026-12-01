#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_MAMOCCINGCL_OANKDAKBFLP_OFFSET UNITYSDK_OFFSET(0x1714E040)
#define FBHFNEMLDAJ_MAMOCCINGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1714E030)

inline static constexpr unsigned int FBHFNEMLDAJ_MAMOCCINGCL_TypeDefinitionIndex = 94092;

class FBHFNEMLDAJ_MAMOCCINGCL : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MAMOCCINGCL__CTOR_OFFSET))(this);
	}

	::System::Void OANKDAKBFLP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MAMOCCINGCL_OANKDAKBFLP_OFFSET))(this, BCEPDKEODDN);
	}
};
