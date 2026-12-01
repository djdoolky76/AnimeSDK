#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCKIPIAFNMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1542D740)
#define CCKIPIAFNMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1542D610)
#define CCKIPIAFNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1542D730)

inline static constexpr unsigned int CCKIPIAFNMJ_TypeDefinitionIndex = 82805;

class CCKIPIAFNMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x18
	::MoleMole::Config::UIAchievementAnimConfig* GPPPPOPPNNE; // 0x20
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x28
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x38
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKIPIAFNMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCKIPIAFNMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCKIPIAFNMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
