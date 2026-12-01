#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define BJIPNGOIIGN_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x153E5880)
#define BJIPNGOIIGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153E5840)
#define BJIPNGOIIGN__CTOR_OFFSET UNITYSDK_OFFSET(0x153E6100)

inline static constexpr unsigned int BJIPNGOIIGN_TypeDefinitionIndex = 94680;

class BJIPNGOIIGN : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIPNGOIIGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIPNGOIIGN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + BJIPNGOIIGN_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
