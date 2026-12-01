#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_BIDHMMEPAEI_NKECLKHPLGK_OFFSET UNITYSDK_OFFSET(0x19A6E710)
#define FBHFNEMLDAJ_BIDHMMEPAEI__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E700)

inline static constexpr unsigned int FBHFNEMLDAJ_BIDHMMEPAEI_TypeDefinitionIndex = 94108;

class FBHFNEMLDAJ_BIDHMMEPAEI : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BIDHMMEPAEI__CTOR_OFFSET))(this);
	}

	::System::Void NKECLKHPLGK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BIDHMMEPAEI_NKECLKHPLGK_OFFSET))(this, BCEPDKEODDN);
	}
};
