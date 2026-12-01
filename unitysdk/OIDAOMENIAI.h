#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OIDAOMENIAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14153070)
#define OIDAOMENIAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14152FE0)
#define OIDAOMENIAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14152E10)
#define OIDAOMENIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14153060)

inline static constexpr unsigned int OIDAOMENIAI_TypeDefinitionIndex = 67949;

class OIDAOMENIAI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::MoleMole::UIGeneralButtonController* FADCKGGCAKE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x40
	::EBCLJGKEICM* KKNENPOHNIM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAOMENIAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDAOMENIAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDAOMENIAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDAOMENIAI_OOMHGIGLFKE_OFFSET))(this);
	}
};
