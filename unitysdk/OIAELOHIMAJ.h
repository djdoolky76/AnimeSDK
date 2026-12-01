#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define OIAELOHIMAJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1414D7D0)
#define OIAELOHIMAJ_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1414DA10)
#define OIAELOHIMAJ_JHNJOLOBCEN_OFFSET UNITYSDK_OFFSET(0x1414D990)
#define OIAELOHIMAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1414D6F0)
#define OIAELOHIMAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1414D950)

inline static constexpr unsigned int OIAELOHIMAJ_TypeDefinitionIndex = 84004;

class OIAELOHIMAJ : public ::PPIELFNCOMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIAELOHIMAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIAELOHIMAJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIAELOHIMAJ_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void JHNJOLOBCEN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OIAELOHIMAJ_JHNJOLOBCEN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIAELOHIMAJ_IPCIDKJCGND_OFFSET))(this);
	}
};
