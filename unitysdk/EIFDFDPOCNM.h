#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define EIFDFDPOCNM_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x1BAC9C40)
#define EIFDFDPOCNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAC9DD0)
#define EIFDFDPOCNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC9FB0)

inline static constexpr unsigned int EIFDFDPOCNM_TypeDefinitionIndex = 95460;

class EIFDFDPOCNM : public ::FGKJHMOKMDM
{
public:
	::System::Single BGNKCAKEHEG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFDFDPOCNM__CTOR_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + EIFDFDPOCNM_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFDFDPOCNM_PJOICDKBJKE_OFFSET))(this);
	}
};
