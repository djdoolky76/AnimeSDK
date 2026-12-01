#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define CKGHEENNBNB_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x191C10E0)
#define CKGHEENNBNB_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x191C1450)
#define CKGHEENNBNB_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x191C1400)
#define CKGHEENNBNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191C0EC0)
#define CKGHEENNBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x191C13C0)

inline static constexpr unsigned int CKGHEENNBNB_TypeDefinitionIndex = 68502;

class CKGHEENNBNB : public ::PPIELFNCOMP
{
public:
	::System::Int32 ANCGNLKKKNA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHEENNBNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHEENNBNB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHEENNBNB_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void PHPAFEBELHA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CKGHEENNBNB_PHPAFEBELHA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGHEENNBNB_IPCIDKJCGND_OFFSET))(this);
	}
};
