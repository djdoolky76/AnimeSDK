#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFLMDAOOHIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC760B0)
#define EFLMDAOOHIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC76020)
#define EFLMDAOOHIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC75E20)
#define EFLMDAOOHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC760A0)

inline static constexpr unsigned int EFLMDAOOHIP_TypeDefinitionIndex = 83723;

class EFLMDAOOHIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BOCKDGILJPE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NLFGKAEJNIF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JMIDACLEDHP; // 0x30
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x38
	::UnityEngine::GameObject* FOJBCHAGAMN; // 0x40
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x48
	::EBCLJGKEICM* FADCKGGCAKE; // 0x50
	::UnityEngine::GameObject* CILBJLGLGLC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLMDAOOHIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFLMDAOOHIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFLMDAOOHIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLMDAOOHIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
