#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_DEFAHAFLLJK_PHMMHCEDEOA_OFFSET UNITYSDK_OFFSET(0x16D65AC0)
#define FBHFNEMLDAJ_DEFAHAFLLJK__CTOR_OFFSET UNITYSDK_OFFSET(0x16D65AB0)

inline static constexpr unsigned int FBHFNEMLDAJ_DEFAHAFLLJK_TypeDefinitionIndex = 94088;

class FBHFNEMLDAJ_DEFAHAFLLJK : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_DEFAHAFLLJK__CTOR_OFFSET))(this);
	}

	::System::Void PHMMHCEDEOA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_DEFAHAFLLJK_PHMMHCEDEOA_OFFSET))(this, BCEPDKEODDN);
	}
};
