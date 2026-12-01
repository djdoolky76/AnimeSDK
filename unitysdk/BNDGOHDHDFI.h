#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define BNDGOHDHDFI_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1402B3D0)
#define BNDGOHDHDFI_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1402B550)
#define BNDGOHDHDFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1402B2F0)
#define BNDGOHDHDFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1402B510)

inline static constexpr unsigned int BNDGOHDHDFI_TypeDefinitionIndex = 44905;

class BNDGOHDHDFI : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDGOHDHDFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDGOHDHDFI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDGOHDHDFI_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDGOHDHDFI_IPCIDKJCGND_OFFSET))(this);
	}
};
