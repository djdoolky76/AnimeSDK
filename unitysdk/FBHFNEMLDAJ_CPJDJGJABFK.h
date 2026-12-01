#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_CPJDJGJABFK_GGMDLKLGHOP_OFFSET UNITYSDK_OFFSET(0x19BB1EB0)
#define FBHFNEMLDAJ_CPJDJGJABFK__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1EA0)

inline static constexpr unsigned int FBHFNEMLDAJ_CPJDJGJABFK_TypeDefinitionIndex = 94067;

class FBHFNEMLDAJ_CPJDJGJABFK : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CPJDJGJABFK__CTOR_OFFSET))(this);
	}

	::System::Void GGMDLKLGHOP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CPJDJGJABFK_GGMDLKLGHOP_OFFSET))(this, BCEPDKEODDN);
	}
};
