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

#define ELJMILFPBLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17193500)
#define ELJMILFPBLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171933D0)
#define ELJMILFPBLF__CTOR_OFFSET UNITYSDK_OFFSET(0x171934F0)

inline static constexpr unsigned int ELJMILFPBLF_TypeDefinitionIndex = 45037;

class ELJMILFPBLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OMHONKEKIPO; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x28
	::MonoUITableScrollV2* GBBHEKCCFFA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::MoleMole::NotificationBadgeEx* JAAIJBPKLAJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJMILFPBLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELJMILFPBLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELJMILFPBLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
