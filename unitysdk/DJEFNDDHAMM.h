#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DJEFNDDHAMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AF9510)
#define DJEFNDDHAMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13AF9480)
#define DJEFNDDHAMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AF92D0)
#define DJEFNDDHAMM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF9500)

inline static constexpr unsigned int DJEFNDDHAMM_TypeDefinitionIndex = 39877;

class DJEFNDDHAMM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EDDKCBFOOJO; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJEFNDDHAMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJEFNDDHAMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJEFNDDHAMM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJEFNDDHAMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
