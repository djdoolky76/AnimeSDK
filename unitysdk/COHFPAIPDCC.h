#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define COHFPAIPDCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192D4C20)
#define COHFPAIPDCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192D4B70)
#define COHFPAIPDCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192D4970)
#define COHFPAIPDCC__CTOR_OFFSET UNITYSDK_OFFSET(0x192D4C10)

inline static constexpr unsigned int COHFPAIPDCC_TypeDefinitionIndex = 61133;

class COHFPAIPDCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LBHKPHIGMGD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28
	::EBCLJGKEICM* GAJDNDJBFDD; // 0x30
	::FBHGBBPGIDE* EFLNGDHPFLH; // 0x38
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* BIBGBFGOGJA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHFPAIPDCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COHFPAIPDCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COHFPAIPDCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COHFPAIPDCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
