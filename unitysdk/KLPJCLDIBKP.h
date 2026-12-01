#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define KLPJCLDIBKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x158674B0)
#define KLPJCLDIBKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x158673B0)
#define KLPJCLDIBKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x158671B0)
#define KLPJCLDIBKP__CTOR_OFFSET UNITYSDK_OFFSET(0x158674A0)

inline static constexpr unsigned int KLPJCLDIBKP_TypeDefinitionIndex = 58821;

class KLPJCLDIBKP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* ECCJGONCNJJ; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPJCLDIBKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPJCLDIBKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPJCLDIBKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPJCLDIBKP_OOMHGIGLFKE_OFFSET))(this);
	}
};
