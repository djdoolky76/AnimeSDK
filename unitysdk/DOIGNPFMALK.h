#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOIGNPFMALK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144350F0)
#define DOIGNPFMALK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14434FC0)
#define DOIGNPFMALK__CTOR_OFFSET UNITYSDK_OFFSET(0x144350E0)

inline static constexpr unsigned int DOIGNPFMALK_TypeDefinitionIndex = 45119;

class DOIGNPFMALK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x18
	::MoleMole::Config::UIAchievementAnimConfig* GPPPPOPPNNE; // 0x20
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x38
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIGNPFMALK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOIGNPFMALK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOIGNPFMALK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
