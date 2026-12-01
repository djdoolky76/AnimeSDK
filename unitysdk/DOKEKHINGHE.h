#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovWorkbenchRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DOKEKHINGHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EF73E0)
#define DOKEKHINGHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EF7330)
#define DOKEKHINGHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EF7110)
#define DOKEKHINGHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF73D0)

inline static constexpr unsigned int DOKEKHINGHE_TypeDefinitionIndex = 41133;

class DOKEKHINGHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MEACEBMDEJB; // 0x20
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LPOPMMGFPJD; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovWorkbenchRowWidgetController*>* KNHGOOOGKFD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PIKIKGPJJFA; // 0x40
	::MoleMole::NotificationBadgeEx* IKGDPAMBOIL; // 0x48
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovWorkbenchRowWidgetController*>* ODLMEPPLOMC; // 0x58
	::UnityEngine::UI::Button* FHGBLAIGIEN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKEKHINGHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOKEKHINGHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOKEKHINGHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKEKHINGHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
