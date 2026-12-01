#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_DBDMBJJFEND_LFPLACFOJHC_OFFSET UNITYSDK_OFFSET(0x154E2580)
#define FBHFNEMLDAJ_DBDMBJJFEND__CTOR_OFFSET UNITYSDK_OFFSET(0x154E2570)

inline static constexpr unsigned int FBHFNEMLDAJ_DBDMBJJFEND_TypeDefinitionIndex = 94094;

class FBHFNEMLDAJ_DBDMBJJFEND : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_DBDMBJJFEND__CTOR_OFFSET))(this);
	}

	::System::Void LFPLACFOJHC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_DBDMBJJFEND_LFPLACFOJHC_OFFSET))(this, BCEPDKEODDN);
	}
};
