#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoLayoutElementProcessor;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFONNGPCEAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x198A0510)
#define GFONNGPCEAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x198A0460)
#define GFONNGPCEAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x198A0240)
#define GFONNGPCEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x198A0500)

inline static constexpr unsigned int GFONNGPCEAP_TypeDefinitionIndex = 74300;

class GFONNGPCEAP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::MonoLayoutElementProcessor* EPPIHAGFIBL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x30
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BLAHFGEANOJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFONNGPCEAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFONNGPCEAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFONNGPCEAP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFONNGPCEAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
