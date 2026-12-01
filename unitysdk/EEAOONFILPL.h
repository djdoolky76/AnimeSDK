#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define EEAOONFILPL_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x19B7BC70)
#define EEAOONFILPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B7BC30)
#define EEAOONFILPL__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7C130)

inline static constexpr unsigned int EEAOONFILPL_TypeDefinitionIndex = 94395;

class EEAOONFILPL : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEAOONFILPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEAOONFILPL_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + EEAOONFILPL_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
