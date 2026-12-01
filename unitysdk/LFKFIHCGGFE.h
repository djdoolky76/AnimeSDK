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

#define LFKFIHCGGFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1597C6C0)
#define LFKFIHCGGFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1597C510)
#define LFKFIHCGGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1597C6B0)

inline static constexpr unsigned int LFKFIHCGGFE_TypeDefinitionIndex = 71786;

class LFKFIHCGGFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x18
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x20
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x28
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x30
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x38
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x40
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x48
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OJGOLNCHPPE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKFIHCGGFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKFIHCGGFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKFIHCGGFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
