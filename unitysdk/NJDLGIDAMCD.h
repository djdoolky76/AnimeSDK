#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define NJDLGIDAMCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FFDC40)
#define NJDLGIDAMCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14FFDBB0)
#define NJDLGIDAMCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FFD9B0)
#define NJDLGIDAMCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFDC30)

inline static constexpr unsigned int NJDLGIDAMCD_TypeDefinitionIndex = 72083;

class NJDLGIDAMCD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x18
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x20
	::UnityEngine::GameObject* EIHIGGJBFMD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LDOBEOFKKKO; // 0x30
	::FBHGBBPGIDE* ACDNHLPJHBE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x48
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x50
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDLGIDAMCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJDLGIDAMCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDLGIDAMCD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJDLGIDAMCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
