#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EPPBKDBMDDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1732AAE0)
#define EPPBKDBMDDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1732AA50)
#define EPPBKDBMDDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1732A840)
#define EPPBKDBMDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1732AAD0)

inline static constexpr unsigned int EPPBKDBMDDN_TypeDefinitionIndex = 94884;

class EPPBKDBMDDN : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DKNDAMLFNKE; // 0x18
	::JCDKDPFBJEG* INPKPPCHJME; // 0x20
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x38
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x40
	::JCDKDPFBJEG* MLPDOBJNLLK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPBKDBMDDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPPBKDBMDDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPBKDBMDDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPPBKDBMDDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
