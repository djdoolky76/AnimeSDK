#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ADAAAEMBEID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE69420)
#define ADAAAEMBEID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE692E0)
#define ADAAAEMBEID__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE69410)

inline static constexpr unsigned int ADAAAEMBEID_TypeDefinitionIndex = 56978;

class ADAAAEMBEID : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EFGFEEDOOHH; // 0x18
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x20
	::UnityEngine::RectTransform* AIPADCNJDBE; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x38
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAAAEMBEID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADAAAEMBEID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADAAAEMBEID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
