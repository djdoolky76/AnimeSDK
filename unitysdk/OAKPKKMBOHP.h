#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define OAKPKKMBOHP_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x158E9DF0)
#define OAKPKKMBOHP_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x158EA000)
#define OAKPKKMBOHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x158E9D50)
#define OAKPKKMBOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x158E9FC0)

inline static constexpr unsigned int OAKPKKMBOHP_TypeDefinitionIndex = 55634;

class OAKPKKMBOHP : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAKPKKMBOHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAKPKKMBOHP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAKPKKMBOHP_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAKPKKMBOHP_IPCIDKJCGND_OFFSET))(this);
	}
};
