#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define IOJCONOLOPG_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1561A820)
#define IOJCONOLOPG_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1561A9F0)
#define IOJCONOLOPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1561A5D0)
#define IOJCONOLOPG_PKHBJFLJFGP_OFFSET UNITYSDK_OFFSET(0x1561AA80)
#define IOJCONOLOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1561A9B0)

inline static constexpr unsigned int IOJCONOLOPG_TypeDefinitionIndex = 54238;

class IOJCONOLOPG : public ::PPIELFNCOMP
{
public:
	::System::Int32 MMKKMPPLBOO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJCONOLOPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJCONOLOPG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJCONOLOPG_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJCONOLOPG_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void PKHBJFLJFGP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IOJCONOLOPG_PKHBJFLJFGP_OFFSET))(this, JKPKOLGAMFD);
	}
};
