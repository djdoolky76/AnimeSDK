#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OGFICIDLDKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149FAC80)
#define OGFICIDLDKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149FAB30)
#define OGFICIDLDKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149FA7F0)
#define OGFICIDLDKN__CTOR_OFFSET UNITYSDK_OFFSET(0x149FAC70)

inline static constexpr unsigned int OGFICIDLDKN_TypeDefinitionIndex = 44071;

class OGFICIDLDKN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OCEDJBNONGB; // 0x18
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x28
	::EBCLJGKEICM* PHCLHDDPEFA; // 0x30
	::FBHGBBPGIDE* HCGKOBEODEJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BNNCLPCBFHA; // 0x40
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x48
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* GPJOKDIFFAF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BEIMBIJGLHF; // 0x60
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x68
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x70
	::FBHGBBPGIDE* KEMPAACFBHH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NJNHOCADJNC; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x88
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* KPGPCGEGCKN; // 0x98
	::FBHGBBPGIDE* AJJFDCHLECK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFICIDLDKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGFICIDLDKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGFICIDLDKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFICIDLDKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
