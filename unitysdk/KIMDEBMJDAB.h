#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGBNGEIGPF.h"

class LELBNLLKNKE;

#define KIMDEBMJDAB_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x135BBB30)
#define KIMDEBMJDAB__CTOR_OFFSET UNITYSDK_OFFSET(0x135BBBE0)

inline static constexpr unsigned int KIMDEBMJDAB_TypeDefinitionIndex = 90421;

class KIMDEBMJDAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIMDEBMJDAB__CTOR_OFFSET))(this);
	}

	::System::Int32 HDPFGJDCONP(::LELBNLLKNKE* FAKOBNJCFFK, ::ENGBNGEIGPF HHDLKKEKKGO)
	{
		return ((::System::Int32(*)(::PVOID, ::LELBNLLKNKE*, ::ENGBNGEIGPF))((::PBYTE)hIl2Cpp + KIMDEBMJDAB_HDPFGJDCONP_OFFSET))(this, FAKOBNJCFFK, HHDLKKEKKGO);
	}
};
