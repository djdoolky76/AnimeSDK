#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_BNGPCAOHELH_HCGAGBBBCAC_OFFSET UNITYSDK_OFFSET(0x154E2560)
#define FBHFNEMLDAJ_BNGPCAOHELH__CTOR_OFFSET UNITYSDK_OFFSET(0x154E2550)

inline static constexpr unsigned int FBHFNEMLDAJ_BNGPCAOHELH_TypeDefinitionIndex = 94103;

class FBHFNEMLDAJ_BNGPCAOHELH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BNGPCAOHELH__CTOR_OFFSET))(this);
	}

	::System::Void HCGAGBBBCAC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BNGPCAOHELH_HCGAGBBBCAC_OFFSET))(this, BCEPDKEODDN);
	}
};
