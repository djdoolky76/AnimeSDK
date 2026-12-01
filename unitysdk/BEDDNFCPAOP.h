#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define BEDDNFCPAOP_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x19968770)
#define BEDDNFCPAOP_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x19968980)
#define BEDDNFCPAOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199686D0)
#define BEDDNFCPAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19968940)

inline static constexpr unsigned int BEDDNFCPAOP_TypeDefinitionIndex = 61233;

class BEDDNFCPAOP : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDDNFCPAOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDDNFCPAOP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDDNFCPAOP_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDDNFCPAOP_IPCIDKJCGND_OFFSET))(this);
	}
};
