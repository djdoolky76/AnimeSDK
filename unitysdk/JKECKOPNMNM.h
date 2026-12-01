#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define JKECKOPNMNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F16300)
#define JKECKOPNMNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F16250)
#define JKECKOPNMNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F16070)
#define JKECKOPNMNM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F162F0)

inline static constexpr unsigned int JKECKOPNMNM_TypeDefinitionIndex = 74247;

class JKECKOPNMNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x18
	::UnityEngine::RectTransform* HCCLEGNGGLD; // 0x20
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x28
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::UnityEngine::RectTransform* AFDBIADFCCC; // 0x48
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKECKOPNMNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKECKOPNMNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKECKOPNMNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKECKOPNMNM_OOMHGIGLFKE_OFFSET))(this);
	}
};
