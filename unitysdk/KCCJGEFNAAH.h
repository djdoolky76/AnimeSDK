#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCCJGEFNAAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10B83E30)
#define KCCJGEFNAAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10B83D60)
#define KCCJGEFNAAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10B83B60)
#define KCCJGEFNAAH__CTOR_OFFSET UNITYSDK_OFFSET(0x10B83E20)

inline static constexpr unsigned int KCCJGEFNAAH_TypeDefinitionIndex = 72831;

class KCCJGEFNAAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x38
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x40
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x48
	::UnityEngine::GameObject* CGMHLNNIPGJ; // 0x50
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCJGEFNAAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCJGEFNAAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCJGEFNAAH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCJGEFNAAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
