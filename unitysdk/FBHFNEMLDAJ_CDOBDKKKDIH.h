#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_CDOBDKKKDIH_MAIMCGEHPOJ_OFFSET UNITYSDK_OFFSET(0x184C22B0)
#define FBHFNEMLDAJ_CDOBDKKKDIH__CTOR_OFFSET UNITYSDK_OFFSET(0x184C22A0)

inline static constexpr unsigned int FBHFNEMLDAJ_CDOBDKKKDIH_TypeDefinitionIndex = 94102;

class FBHFNEMLDAJ_CDOBDKKKDIH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CDOBDKKKDIH__CTOR_OFFSET))(this);
	}

	::System::Void MAIMCGEHPOJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_CDOBDKKKDIH_MAIMCGEHPOJ_OFFSET))(this, BCEPDKEODDN);
	}
};
