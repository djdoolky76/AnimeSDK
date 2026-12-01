#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define NOGANODJLME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12096C20)
#define NOGANODJLME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12096B50)
#define NOGANODJLME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12096920)
#define NOGANODJLME__CTOR_OFFSET UNITYSDK_OFFSET(0x12096C10)

inline static constexpr unsigned int NOGANODJLME_TypeDefinitionIndex = 95893;

class NOGANODJLME : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x20
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x28
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x38
	::FBHGBBPGIDE* DPCDAFOCDOJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FHEOCMNNPON; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x50
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HIBMLGHKGHG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGANODJLME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOGANODJLME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGANODJLME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOGANODJLME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
