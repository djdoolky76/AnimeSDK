#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define MMBFANNDPIH_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x1231BF80)
#define MMBFANNDPIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1231BF40)
#define MMBFANNDPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1231C130)

inline static constexpr unsigned int MMBFANNDPIH_TypeDefinitionIndex = 63304;

class MMBFANNDPIH : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBFANNDPIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBFANNDPIH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + MMBFANNDPIH_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
