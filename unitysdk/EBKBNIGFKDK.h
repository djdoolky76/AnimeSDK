#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EBKBNIGFKDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DC9EF80)
#define EBKBNIGFKDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DC9EEF0)
#define EBKBNIGFKDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DC9ECE0)
#define EBKBNIGFKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9EF70)

inline static constexpr unsigned int EBKBNIGFKDK_TypeDefinitionIndex = 85048;

class EBKBNIGFKDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MBDIGPKGCAE; // 0x18
	::UnityEngine::RectTransform* ELNIBBDKPAG; // 0x20
	::MoleMole::NotificationBadgeEx* BPJINHEOAKF; // 0x28
	::UnityEngine::UI::Button* BMKDGDELMDB; // 0x30
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x38
	::MoleMole::NotificationBadge* GAFFAOAEMNJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x48
	::FBHGBBPGIDE* LPMCKOELCLN; // 0x50
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x58
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBNIGFKDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBKBNIGFKDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBKBNIGFKDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKBNIGFKDK_OOMHGIGLFKE_OFFSET))(this);
	}
};
