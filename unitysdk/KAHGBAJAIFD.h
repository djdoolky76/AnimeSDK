#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define KAHGBAJAIFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1811F510)
#define KAHGBAJAIFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1811F460)
#define KAHGBAJAIFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1811F2A0)
#define KAHGBAJAIFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1811F500)

inline static constexpr unsigned int KAHGBAJAIFD_TypeDefinitionIndex = 89536;

class KAHGBAJAIFD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x18
	::UnityEngine::CanvasGroup* GALFJCKMJNF; // 0x20
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x28
	::FBHGBBPGIDE* LICIFODEENP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHGBAJAIFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAHGBAJAIFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAHGBAJAIFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHGBAJAIFD_OOMHGIGLFKE_OFFSET))(this);
	}
};
