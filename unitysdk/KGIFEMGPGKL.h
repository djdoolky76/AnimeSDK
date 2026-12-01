#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGIFEMGPGKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF30090)
#define KGIFEMGPGKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF2FF40)
#define KGIFEMGPGKL__CTOR_OFFSET UNITYSDK_OFFSET(0xFF30080)

inline static constexpr unsigned int KGIFEMGPGKL_TypeDefinitionIndex = 53105;

class KGIFEMGPGKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x28
	::MoleMole::Config::UIAchievementAnimConfig* LKIAMJIKPKI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIFEMGPGKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGIFEMGPGKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGIFEMGPGKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
