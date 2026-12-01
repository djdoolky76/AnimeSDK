#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNPBDDKCPPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0DEED0)
#define PNPBDDKCPPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D0DEE00)
#define PNPBDDKCPPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0DEC30)
#define PNPBDDKCPPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DEEC0)

inline static constexpr unsigned int PNPBDDKCPPO_TypeDefinitionIndex = 61581;

class PNPBDDKCPPO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x28
	::UnityEngine::UI::Button* JNLMAKNBPLP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x38
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x40
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPBDDKCPPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNPBDDKCPPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNPBDDKCPPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPBDDKCPPO_OOMHGIGLFKE_OFFSET))(this);
	}
};
