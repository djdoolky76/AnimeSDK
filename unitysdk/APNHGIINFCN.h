#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovRankingHistorySceneRowWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define APNHGIINFCN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14B48C80)
#define APNHGIINFCN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14B48BB0)
#define APNHGIINFCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B48980)
#define APNHGIINFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B48C70)

inline static constexpr unsigned int APNHGIINFCN_TypeDefinitionIndex = 40424;

class APNHGIINFCN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PLJNCHHCNBB; // 0x18
	::UnityEngine::CanvasGroup* HCEHGMLFIBD; // 0x20
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::UnityEngine::RectTransform* EOKACCHFFIB; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovRankingHistorySceneRowWidgetController*>* FHHFFNHNGFB; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovRankingHistorySceneRowWidgetController*>* EDFKCIEHIKN; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovRankingHistorySceneRowWidgetController*>* HEEFCIALJHG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x58
	::UnityEngine::CanvasGroup* GFMADHAEIAO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNHGIINFCN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APNHGIINFCN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNHGIINFCN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APNHGIINFCN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
