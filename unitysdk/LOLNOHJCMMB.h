#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LOLNOHJCMMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1563B680)
#define LOLNOHJCMMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1563B5B0)
#define LOLNOHJCMMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1563B670)

inline static constexpr unsigned int LOLNOHJCMMB_TypeDefinitionIndex = 45903;

class LOLNOHJCMMB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NPNFMCDEIGA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLNOHJCMMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLNOHJCMMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOLNOHJCMMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
