#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MIGJOFKHKLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D69540)
#define MIGJOFKHKLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D69390)
#define MIGJOFKHKLL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D69530)

inline static constexpr unsigned int MIGJOFKHKLL_TypeDefinitionIndex = 45418;

class MIGJOFKHKLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x18
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x20
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x38
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x40
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OJGOLNCHPPE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGJOFKHKLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGJOFKHKLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGJOFKHKLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
