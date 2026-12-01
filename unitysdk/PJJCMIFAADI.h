#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define PJJCMIFAADI_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x180383F0)
#define PJJCMIFAADI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180383B0)
#define PJJCMIFAADI__CTOR_OFFSET UNITYSDK_OFFSET(0x18038700)

inline static constexpr unsigned int PJJCMIFAADI_TypeDefinitionIndex = 70179;

class PJJCMIFAADI : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJCMIFAADI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJCMIFAADI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + PJJCMIFAADI_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
