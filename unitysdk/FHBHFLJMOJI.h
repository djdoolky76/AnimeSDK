#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define FHBHFLJMOJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CD4390)
#define FHBHFLJMOJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CD4230)
#define FHBHFLJMOJI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD4380)

inline static constexpr unsigned int FHBHFLJMOJI_TypeDefinitionIndex = 89287;

class FHBHFLJMOJI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MoleMole::NotificationBadgeEx* JAAIJBPKLAJ; // 0x28
	::MonoUITableScrollV2* GBBHEKCCFFA; // 0x30
	::UnityEngine::RectTransform* IBCJEPEGGDP; // 0x38
	::UnityEngine::RectTransform* OMHONKEKIPO; // 0x40
	::UnityEngine::RectTransform* BOLPNBLFHGB; // 0x48
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBHFLJMOJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHBHFLJMOJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHBHFLJMOJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
