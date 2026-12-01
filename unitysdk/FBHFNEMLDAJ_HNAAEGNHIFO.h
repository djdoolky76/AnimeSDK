#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_HNAAEGNHIFO_DBMMJHCIFDE_OFFSET UNITYSDK_OFFSET(0x19BB1FF0)
#define FBHFNEMLDAJ_HNAAEGNHIFO__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1FE0)

inline static constexpr unsigned int FBHFNEMLDAJ_HNAAEGNHIFO_TypeDefinitionIndex = 94095;

class FBHFNEMLDAJ_HNAAEGNHIFO : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_HNAAEGNHIFO__CTOR_OFFSET))(this);
	}

	::System::Void DBMMJHCIFDE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_HNAAEGNHIFO_DBMMJHCIFDE_OFFSET))(this, BCEPDKEODDN);
	}
};
