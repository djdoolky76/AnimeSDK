#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define KFPADFNGPNA_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x18139F50)
#define KFPADFNGPNA_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1813A0E0)
#define KFPADFNGPNA_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x18139FF0)
#define KFPADFNGPNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18139CE0)
#define KFPADFNGPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1813A0A0)

inline static constexpr unsigned int KFPADFNGPNA_TypeDefinitionIndex = 42326;

class KFPADFNGPNA : public ::FGKJHMOKMDM
{
public:
	::System::Int32 BAOFJNDGGCL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPADFNGPNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPADFNGPNA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPADFNGPNA_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + KFPADFNGPNA_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPADFNGPNA_IPCIDKJCGND_OFFSET))(this);
	}
};
