#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFHOFPKPEGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x164FCC10)
#define AFHOFPKPEGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x164FCB40)
#define AFHOFPKPEGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x164FC8F0)
#define AFHOFPKPEGF__CTOR_OFFSET UNITYSDK_OFFSET(0x164FCC00)

inline static constexpr unsigned int AFHOFPKPEGF_TypeDefinitionIndex = 80683;

class AFHOFPKPEGF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x18
	::UnityEngine::CanvasGroup* NCPNKGNHJBG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x28
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x40
	::FBHGBBPGIDE* IIELAEHKADM; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NLMFAIBNNJB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOFPKPEGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHOFPKPEGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHOFPKPEGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFHOFPKPEGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
