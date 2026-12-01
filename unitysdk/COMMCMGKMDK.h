#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define COMMCMGKMDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BECD10)
#define COMMCMGKMDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BECBC0)
#define COMMCMGKMDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BEC8E0)
#define COMMCMGKMDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17BECD00)

inline static constexpr unsigned int COMMCMGKMDK_TypeDefinitionIndex = 47569;

class COMMCMGKMDK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KEGHOENFHEB; // 0x18
	::FBHGBBPGIDE* BMDNJNBMHDF; // 0x20
	::FBHGBBPGIDE* PDPOBFCFPDI; // 0x28
	::UnityEngine::RectTransform* CBPGAIIGLAH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FEBEIAECBKF; // 0x38
	::UnityEngine::RectTransform* OGIACNGNEMD; // 0x40
	::FBHGBBPGIDE* BBKLOFHLFKN; // 0x48
	::FBHGBBPGIDE* AHPBNHMPOLD; // 0x50
	::UnityEngine::RectTransform* LJHDDGHANFO; // 0x58
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x60
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x68
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* ENEPOFMCEDB; // 0x78
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x80
	::UnityEngine::RectTransform* GHHDKFPCFFJ; // 0x88
	::FBHGBBPGIDE* HGAIBDDDBHE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMCMGKMDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COMMCMGKMDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMCMGKMDK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COMMCMGKMDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
