#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHFNEMLDAJ;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define FBHFNEMLDAJ_MBHIHIEEKNF_ABKHKLMPOHF_OFFSET UNITYSDK_OFFSET(0x17D1FD20)
#define FBHFNEMLDAJ_MBHIHIEEKNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17D19CA0)

inline static constexpr unsigned int FBHFNEMLDAJ_MBHIHIEEKNF_TypeDefinitionIndex = 94081;

class FBHFNEMLDAJ_MBHIHIEEKNF : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10
	::MBEPEBFDHGC_HIBGLJIDNBK* LHPEHKBGLPD; // 0x18
	::FBHFNEMLDAJ* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MBHIHIEEKNF__CTOR_OFFSET))(this);
	}

	::System::Void ABKHKLMPOHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_MBHIHIEEKNF_ABKHKLMPOHF_OFFSET))(this);
	}
};
