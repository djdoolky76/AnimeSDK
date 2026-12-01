#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_IEMIAGBGHGM_GLJFOGBLKAO_OFFSET UNITYSDK_OFFSET(0x157172C0)
#define FBHFNEMLDAJ_IEMIAGBGHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x157172B0)

inline static constexpr unsigned int FBHFNEMLDAJ_IEMIAGBGHGM_TypeDefinitionIndex = 94098;

class FBHFNEMLDAJ_IEMIAGBGHGM : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_IEMIAGBGHGM__CTOR_OFFSET))(this);
	}

	::System::Void GLJFOGBLKAO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_IEMIAGBGHGM_GLJFOGBLKAO_OFFSET))(this, BCEPDKEODDN);
	}
};
