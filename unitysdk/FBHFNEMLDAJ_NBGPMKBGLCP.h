#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_NBGPMKBGLCP_JEFACCAHBOF_OFFSET UNITYSDK_OFFSET(0x17D1FD50)
#define FBHFNEMLDAJ_NBGPMKBGLCP__CTOR_OFFSET UNITYSDK_OFFSET(0x17D157C0)

inline static constexpr unsigned int FBHFNEMLDAJ_NBGPMKBGLCP_TypeDefinitionIndex = 94074;

class FBHFNEMLDAJ_NBGPMKBGLCP : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_NBGPMKBGLCP__CTOR_OFFSET))(this);
	}

	::System::Void JEFACCAHBOF(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_NBGPMKBGLCP_JEFACCAHBOF_OFFSET))(this, BCEPDKEODDN);
	}
};
