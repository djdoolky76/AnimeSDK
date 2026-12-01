#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define JMHFGMHLLHG_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x16B59860)
#define JMHFGMHLLHG_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x16B59AA0)
#define JMHFGMHLLHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B597C0)
#define JMHFGMHLLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B59A60)

inline static constexpr unsigned int JMHFGMHLLHG_TypeDefinitionIndex = 78156;

class JMHFGMHLLHG : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHFGMHLLHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHFGMHLLHG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHFGMHLLHG_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHFGMHLLHG_IPCIDKJCGND_OFFSET))(this);
	}
};
