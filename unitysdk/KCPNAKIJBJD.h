#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCPNAKIJBJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1793F040)
#define KCPNAKIJBJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1793EF70)
#define KCPNAKIJBJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1793ED50)
#define KCPNAKIJBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1793F030)

inline static constexpr unsigned int KCPNAKIJBJD_TypeDefinitionIndex = 81708;

class KCPNAKIJBJD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* IDBEMGIPOHH; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::FBHGBBPGIDE* FBPDDJMFILH; // 0x28
	::UnityEngine::GameObject* KAIIIGDAHBN; // 0x30
	::FBHGBBPGIDE* IPGHLOIJFKH; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* ELHABOHNBBK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPNAKIJBJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCPNAKIJBJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPNAKIJBJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCPNAKIJBJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
