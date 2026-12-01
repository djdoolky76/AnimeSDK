#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define KAJEONFGHON_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1811FF60)
#define KAJEONFGHON_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x18120250)
#define KAJEONFGHON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1811FEC0)
#define KAJEONFGHON__CTOR_OFFSET UNITYSDK_OFFSET(0x18120210)

inline static constexpr unsigned int KAJEONFGHON_TypeDefinitionIndex = 94556;

class KAJEONFGHON : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJEONFGHON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJEONFGHON_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJEONFGHON_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJEONFGHON_IPCIDKJCGND_OFFSET))(this);
	}
};
