#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_PFEHICAIDIG_KDPHFOBGNCD_OFFSET UNITYSDK_OFFSET(0x15717300)
#define FBHFNEMLDAJ_PFEHICAIDIG__CTOR_OFFSET UNITYSDK_OFFSET(0x157172F0)

inline static constexpr unsigned int FBHFNEMLDAJ_PFEHICAIDIG_TypeDefinitionIndex = 94087;

class FBHFNEMLDAJ_PFEHICAIDIG : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PFEHICAIDIG__CTOR_OFFSET))(this);
	}

	::System::Void KDPHFOBGNCD(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PFEHICAIDIG_KDPHFOBGNCD_OFFSET))(this, BCEPDKEODDN);
	}
};
