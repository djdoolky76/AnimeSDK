#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_MNNCPJMDFJH_KMEICGGCKMD_OFFSET UNITYSDK_OFFSET(0x157172E0)
#define FBHFNEMLDAJ_MNNCPJMDFJH__CTOR_OFFSET UNITYSDK_OFFSET(0x157172D0)

inline static constexpr unsigned int FBHFNEMLDAJ_MNNCPJMDFJH_TypeDefinitionIndex = 94105;

class FBHFNEMLDAJ_MNNCPJMDFJH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MNNCPJMDFJH__CTOR_OFFSET))(this);
	}

	::System::Void KMEICGGCKMD(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MNNCPJMDFJH_KMEICGGCKMD_OFFSET))(this, BCEPDKEODDN);
	}
};
