#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define AFHFPLKJDDG_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x1CE75440)
#define AFHFPLKJDDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE75270)
#define AFHFPLKJDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE75620)

inline static constexpr unsigned int AFHFPLKJDDG_TypeDefinitionIndex = 50980;

class AFHFPLKJDDG : public ::FGKJHMOKMDM
{
public:
	::System::Int32 LACFEAGBMLP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHFPLKJDDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHFPLKJDDG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + AFHFPLKJDDG_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
