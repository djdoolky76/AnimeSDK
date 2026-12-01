#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_HBPHMIABHAD_CDHGCACAENC_OFFSET UNITYSDK_OFFSET(0x19A6E730)
#define FBHFNEMLDAJ_HBPHMIABHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6E720)

inline static constexpr unsigned int FBHFNEMLDAJ_HBPHMIABHAD_TypeDefinitionIndex = 94076;

class FBHFNEMLDAJ_HBPHMIABHAD : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_HBPHMIABHAD__CTOR_OFFSET))(this);
	}

	::System::Void CDHGCACAENC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_HBPHMIABHAD_CDHGCACAENC_OFFSET))(this, BCEPDKEODDN);
	}
};
