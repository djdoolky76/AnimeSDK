#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_KPKMBHKFPMC_EFFJNHGEMBJ_OFFSET UNITYSDK_OFFSET(0x19A6E7D0)
#define FBHFNEMLDAJ_KPKMBHKFPMC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E7C0)

inline static constexpr unsigned int FBHFNEMLDAJ_KPKMBHKFPMC_TypeDefinitionIndex = 94075;

class FBHFNEMLDAJ_KPKMBHKFPMC : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KPKMBHKFPMC__CTOR_OFFSET))(this);
	}

	::System::Void EFFJNHGEMBJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_KPKMBHKFPMC_EFFJNHGEMBJ_OFFSET))(this, BCEPDKEODDN);
	}
};
