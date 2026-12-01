#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class CCPIDFIMOKI;

#define FGKJHMOKMDM_IDNLIHEDAMJ_OFFSET UNITYSDK_OFFSET(0x15CD1840)
#define FGKJHMOKMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD18A0)

inline static constexpr unsigned int FGKJHMOKMDM_TypeDefinitionIndex = 60564;

class FGKJHMOKMDM : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKJHMOKMDM__CTOR_OFFSET))(this);
	}

	::System::Void IDNLIHEDAMJ(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + FGKJHMOKMDM_IDNLIHEDAMJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
