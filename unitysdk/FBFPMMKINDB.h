#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define FBFPMMKINDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1ACA9200)
#define FBFPMMKINDB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1ACA90E0)
#define FBFPMMKINDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1ACA8DF0)
#define FBFPMMKINDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA91F0)

inline static constexpr unsigned int FBFPMMKINDB_TypeDefinitionIndex = 76821;

class FBFPMMKINDB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BBOMKPOBPME; // 0x18
	::UnityEngine::RectTransform* OOFICJCDGPN; // 0x20
	::UnityEngine::GameObject* HBKFBBFKLNH; // 0x28
	::UnityEngine::RectTransform* KJKCHNFHCDA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JJPCEAOLIFI; // 0x38
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x40
	::UnityEngine::GameObject* JNIBDBHLLPD; // 0x48
	::UnityEngine::RectTransform* DAHOGDMALOP; // 0x50
	::FBHGBBPGIDE* IHJOCGMLIHA; // 0x58
	::UnityEngine::UI::Extension::UIToggleButton* ABMLHIKLDJG; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::FBHGBBPGIDE* HPLIBPJIKIP; // 0x70
	::UnityEngine::GameObject* CNDONDDGBCD; // 0x78
	::UnityEngine::RectTransform* JEBEKDDIKND; // 0x80
	::MoleMole::NotificationBadge* OEFEFJECKOG; // 0x88
	::FBHGBBPGIDE* HNKPBOGDHLE; // 0x90
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFPMMKINDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBFPMMKINDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBFPMMKINDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFPMMKINDB_OOMHGIGLFKE_OFFSET))(this);
	}
};
