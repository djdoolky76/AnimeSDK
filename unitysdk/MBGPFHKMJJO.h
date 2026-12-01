#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define MBGPFHKMJJO_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x14F41FA0)
#define MBGPFHKMJJO_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x14F42220)
#define MBGPFHKMJJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F41F00)
#define MBGPFHKMJJO__CTOR_OFFSET UNITYSDK_OFFSET(0x14F421E0)

inline static constexpr unsigned int MBGPFHKMJJO_TypeDefinitionIndex = 59923;

class MBGPFHKMJJO : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGPFHKMJJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGPFHKMJJO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGPFHKMJJO_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGPFHKMJJO_IPCIDKJCGND_OFFSET))(this);
	}
};
