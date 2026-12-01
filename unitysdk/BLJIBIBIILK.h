#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITutorialScrollWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define BLJIBIBIILK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A901A0)
#define BLJIBIBIILK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A90060)
#define BLJIBIBIILK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A8FE10)
#define BLJIBIBIILK__CTOR_OFFSET UNITYSDK_OFFSET(0x15A90190)

inline static constexpr unsigned int BLJIBIBIILK_TypeDefinitionIndex = 71258;

class BLJIBIBIILK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButtonGroup* EGKMCIFGNLM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FNIBMNDOCJA; // 0x20
	::EBCLJGKEICM* DEPIBLGEBOF; // 0x28
	::UnityEngine::RectTransform* BJMACKCEJGG; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EFDJPODAPIJ* NIPCALKCACI; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UITutorialScrollWidgetController*>* HOGBDPNPABH; // 0x48
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJIBIBIILK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLJIBIBIILK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLJIBIBIILK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJIBIBIILK_OOMHGIGLFKE_OFFSET))(this);
	}
};
