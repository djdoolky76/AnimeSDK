#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GDFAMLELFHC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A06390)
#define GDFAMLELFHC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A06300)
#define GDFAMLELFHC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A06130)
#define GDFAMLELFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A06380)

inline static constexpr unsigned int GDFAMLELFHC_TypeDefinitionIndex = 64446;

class GDFAMLELFHC : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x20
	::JCDKDPFBJEG* JEGGOAKKKLJ; // 0x28
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x30
	::UnityEngine::CanvasGroup* FKJACPEMBGP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMLELFHC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDFAMLELFHC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMLELFHC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDFAMLELFHC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
