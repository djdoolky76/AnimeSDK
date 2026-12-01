#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_KPACKKEPEDG_NNLDJCGHACK_OFFSET UNITYSDK_OFFSET(0x1732B680)
#define FBHFNEMLDAJ_KPACKKEPEDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1732B670)

inline static constexpr unsigned int FBHFNEMLDAJ_KPACKKEPEDG_TypeDefinitionIndex = 94060;

class FBHFNEMLDAJ_KPACKKEPEDG : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KPACKKEPEDG__CTOR_OFFSET))(this);
	}

	::System::Void NNLDJCGHACK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KPACKKEPEDG_NNLDJCGHACK_OFFSET))(this, BCEPDKEODDN);
	}
};
