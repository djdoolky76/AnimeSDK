#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_GLAPMKBPEAJ_BBKNIDGKHNJ_OFFSET UNITYSDK_OFFSET(0x17743B90)
#define FBHFNEMLDAJ_GLAPMKBPEAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17743B80)

inline static constexpr unsigned int FBHFNEMLDAJ_GLAPMKBPEAJ_TypeDefinitionIndex = 94091;

class FBHFNEMLDAJ_GLAPMKBPEAJ : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_GLAPMKBPEAJ__CTOR_OFFSET))(this);
	}

	::System::Void BBKNIDGKHNJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_GLAPMKBPEAJ_BBKNIDGKHNJ_OFFSET))(this, BCEPDKEODDN);
	}
};
