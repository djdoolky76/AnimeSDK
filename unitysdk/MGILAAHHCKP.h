#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGILAAHHCKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E9AC30)
#define MGILAAHHCKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E9AB00)
#define MGILAAHHCKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9AC20)

inline static constexpr unsigned int MGILAAHHCKP_TypeDefinitionIndex = 57032;

class MGILAAHHCKP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x18
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x20
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x28
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x38
	::MoleMole::Config::UIAchievementAnimConfig* GPPPPOPPNNE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGILAAHHCKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGILAAHHCKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGILAAHHCKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
