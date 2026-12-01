#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define ANKLCGKBKEE_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x146D4990)
#define ANKLCGKBKEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146D47C0)
#define ANKLCGKBKEE__CTOR_OFFSET UNITYSDK_OFFSET(0x146D4B50)

inline static constexpr unsigned int ANKLCGKBKEE_TypeDefinitionIndex = 62715;

class ANKLCGKBKEE : public ::FGKJHMOKMDM
{
public:
	::System::Int32 JCDKKBNGKIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKLCGKBKEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKLCGKBKEE_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + ANKLCGKBKEE_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
