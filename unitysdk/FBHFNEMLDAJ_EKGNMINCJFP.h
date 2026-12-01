#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_EKGNMINCJFP_KPALFGJJJNK_OFFSET UNITYSDK_OFFSET(0x156FBE10)
#define FBHFNEMLDAJ_EKGNMINCJFP__CTOR_OFFSET UNITYSDK_OFFSET(0x156FBE00)

inline static constexpr unsigned int FBHFNEMLDAJ_EKGNMINCJFP_TypeDefinitionIndex = 94085;

class FBHFNEMLDAJ_EKGNMINCJFP : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_EKGNMINCJFP__CTOR_OFFSET))(this);
	}

	::System::Void KPALFGJJJNK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_EKGNMINCJFP_KPALFGJJJNK_OFFSET))(this, BCEPDKEODDN);
	}
};
