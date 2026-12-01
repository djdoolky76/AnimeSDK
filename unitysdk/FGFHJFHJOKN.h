#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define FGFHJFHJOKN_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x184DAE20)
#define FGFHJFHJOKN_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x184DB270)
#define FGFHJFHJOKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184DAD80)
#define FGFHJFHJOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x184DB230)

inline static constexpr unsigned int FGFHJFHJOKN_TypeDefinitionIndex = 94634;

class FGFHJFHJOKN : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFHJFHJOKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFHJFHJOKN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFHJFHJOKN_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFHJFHJOKN_IPCIDKJCGND_OFFSET))(this);
	}
};
