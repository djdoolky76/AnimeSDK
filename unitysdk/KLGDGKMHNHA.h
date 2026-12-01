#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define KLGDGKMHNHA_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x168D0B60)
#define KLGDGKMHNHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168D0DA0)
#define KLGDGKMHNHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168D0D10)
#define KLGDGKMHNHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168D0930)
#define KLGDGKMHNHA__CTOR_OFFSET UNITYSDK_OFFSET(0x168D0D90)

inline static constexpr unsigned int KLGDGKMHNHA_TypeDefinitionIndex = 58722;

class KLGDGKMHNHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x18
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* OHNEHLKPIFL; // 0x20
	::JCDKDPFBJEG* DKNDAMLFNKE; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30
	::JCDKDPFBJEG* MLPDOBJNLLK; // 0x38
	::JCDKDPFBJEG* INPKPPCHJME; // 0x40
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x48
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGDGKMHNHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLGDGKMHNHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGDGKMHNHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::JCDKDPFBJEG*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLGDGKMHNHA_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLGDGKMHNHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
