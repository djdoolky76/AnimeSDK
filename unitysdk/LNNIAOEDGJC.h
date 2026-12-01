#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNNIAOEDGJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131D7650)
#define LNNIAOEDGJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131D7500)
#define LNNIAOEDGJC__CTOR_OFFSET UNITYSDK_OFFSET(0x131D7640)

inline static constexpr unsigned int LNNIAOEDGJC_TypeDefinitionIndex = 83449;

class LNNIAOEDGJC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::Config::UIAchievementAnimConfig* LKIAMJIKPKI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* EFJHMIFIOAO; // 0x20
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x28
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x30
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNIAOEDGJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNNIAOEDGJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNNIAOEDGJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
