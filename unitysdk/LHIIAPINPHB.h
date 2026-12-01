#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define LHIIAPINPHB_FGPAEGBEIHP_OFFSET UNITYSDK_OFFSET(0x16542240)
#define LHIIAPINPHB_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x16541EC0)
#define LHIIAPINPHB_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x165422C0)
#define LHIIAPINPHB_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x165421F0)
#define LHIIAPINPHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16541C70)
#define LHIIAPINPHB__CTOR_OFFSET UNITYSDK_OFFSET(0x165421B0)

inline static constexpr unsigned int LHIIAPINPHB_TypeDefinitionIndex = 60796;

class LHIIAPINPHB : public ::PPIELFNCOMP
{
public:
	::System::Int32 GOGBCAIFCPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIIAPINPHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIIAPINPHB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIIAPINPHB_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void PHPAFEBELHA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LHIIAPINPHB_PHPAFEBELHA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void FGPAEGBEIHP(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LHIIAPINPHB_FGPAEGBEIHP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIIAPINPHB_IPCIDKJCGND_OFFSET))(this);
	}
};
