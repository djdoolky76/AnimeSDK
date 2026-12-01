#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NIEDLBMBCBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EEF130)
#define NIEDLBMBCBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EEF000)
#define NIEDLBMBCBN__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEF120)

inline static constexpr unsigned int NIEDLBMBCBN_TypeDefinitionIndex = 53869;

class NIEDLBMBCBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::BAMNBJMCMFE* DDIKDFPIKHK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEDLBMBCBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIEDLBMBCBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIEDLBMBCBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
