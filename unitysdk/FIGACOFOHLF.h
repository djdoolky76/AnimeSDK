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

#define FIGACOFOHLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16035B00)
#define FIGACOFOHLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16035980)
#define FIGACOFOHLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16035720)
#define FIGACOFOHLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16035AF0)

inline static constexpr unsigned int FIGACOFOHLF_TypeDefinitionIndex = 80000;

class FIGACOFOHLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FEJLKICFDOM; // 0x18
	::FBHGBBPGIDE* CAIDLBGJCLA; // 0x20
	::UnityEngine::RectTransform* OPLGFAOLPIP; // 0x28
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48
	::FBHGBBPGIDE* LPIJHIGPOPD; // 0x50
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x58
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGACOFOHLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIGACOFOHLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIGACOFOHLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGACOFOHLF_OOMHGIGLFKE_OFFSET))(this);
	}
};
