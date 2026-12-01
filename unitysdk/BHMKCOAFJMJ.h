#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BHMKCOAFJMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1833E730)
#define BHMKCOAFJMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1833E630)
#define BHMKCOAFJMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1833E270)
#define BHMKCOAFJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1833E720)

inline static constexpr unsigned int BHMKCOAFJMJ_TypeDefinitionIndex = 59327;

class BHMKCOAFJMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FGDHIMHJOLK; // 0x18
	::UnityEngine::RectTransform* HKFOKCMDBIK; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CBLGJGCGPIP; // 0x38
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x40
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DMCPALPHJJJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* GLBFNIDFLFF; // 0x58
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x60
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x68
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JHABBKFJNCK; // 0x78
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x80
	::MoleMole::NotificationBadgeEx* MPJHNBFJBBG; // 0x88
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* EEFDMHPFFOE; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0xA0
	::MonoUITableScrollV2* GMAIFJBPKND; // 0xA8
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0xB0
	::MoleMole::NotificationBadgeEx* CKPJPFHJDED; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0xC0
	::EBCLJGKEICM* LCFMKFKKGOE; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* GNHKPGOPIPI; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMKCOAFJMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHMKCOAFJMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHMKCOAFJMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMKCOAFJMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
