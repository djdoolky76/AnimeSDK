#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define MBOMMJJPLNG_FGPAEGBEIHP_OFFSET UNITYSDK_OFFSET(0x131E51F0)
#define MBOMMJJPLNG_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x131E4EC0)
#define MBOMMJJPLNG_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x131E52C0)
#define MBOMMJJPLNG_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x131E5270)
#define MBOMMJJPLNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131E4C70)
#define MBOMMJJPLNG__CTOR_OFFSET UNITYSDK_OFFSET(0x131E51B0)

inline static constexpr unsigned int MBOMMJJPLNG_TypeDefinitionIndex = 80947;

class MBOMMJJPLNG : public ::PPIELFNCOMP
{
public:
	::System::Int32 GHFGONLIFBM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOMMJJPLNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOMMJJPLNG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOMMJJPLNG_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void FGPAEGBEIHP(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MBOMMJJPLNG_FGPAEGBEIHP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void PHPAFEBELHA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MBOMMJJPLNG_PHPAFEBELHA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOMMJJPLNG_IPCIDKJCGND_OFFSET))(this);
	}
};
