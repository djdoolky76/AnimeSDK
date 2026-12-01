#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PCAJGHFFBJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19592F10)
#define PCAJGHFFBJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19592E40)
#define PCAJGHFFBJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19592C40)
#define PCAJGHFFBJN__CTOR_OFFSET UNITYSDK_OFFSET(0x19592F00)

inline static constexpr unsigned int PCAJGHFFBJN_TypeDefinitionIndex = 73591;

class PCAJGHFFBJN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x30
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x40
	::UnityEngine::GameObject* EIHIGGJBFMD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LDOBEOFKKKO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAJGHFFBJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCAJGHFFBJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCAJGHFFBJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAJGHFFBJN_OOMHGIGLFKE_OFFSET))(this);
	}
};
