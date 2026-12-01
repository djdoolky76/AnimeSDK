#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KJJPINAIBCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167D1A90)
#define KJJPINAIBCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167D19C0)
#define KJJPINAIBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x167D1A80)

inline static constexpr unsigned int KJJPINAIBCI_TypeDefinitionIndex = 41598;

class KJJPINAIBCI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* HNGLNFGDPNM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJJPINAIBCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJJPINAIBCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJJPINAIBCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
