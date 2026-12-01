#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_CDELKJOHCDH_DBMMJHCIFDE_OFFSET UNITYSDK_OFFSET(0x156FBDF0)
#define FBHFNEMLDAJ_CDELKJOHCDH__CTOR_OFFSET UNITYSDK_OFFSET(0x156FBDE0)

inline static constexpr unsigned int FBHFNEMLDAJ_CDELKJOHCDH_TypeDefinitionIndex = 94083;

class FBHFNEMLDAJ_CDELKJOHCDH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CDELKJOHCDH__CTOR_OFFSET))(this);
	}

	::System::Void DBMMJHCIFDE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CDELKJOHCDH_DBMMJHCIFDE_OFFSET))(this, BCEPDKEODDN);
	}
};
