#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IEIDECMAMHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DED8E0)
#define IEIDECMAMHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DED6F0)
#define IEIDECMAMHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18DED8D0)

inline static constexpr unsigned int IEIDECMAMHB_TypeDefinitionIndex = 67787;

class IEIDECMAMHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EAMHDMFINEB; // 0x18
	::UnityEngine::CanvasGroup* HCEHGMLFIBD; // 0x20
	::MoleMole::MonoGamepadSpaceList* JOPANJDPIOH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CDGLPCAHIMA; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x48
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x58
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x60
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x68
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x70
	::UnityEngine::GameObject* DAJGKGCBHHP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIDECMAMHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEIDECMAMHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEIDECMAMHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
