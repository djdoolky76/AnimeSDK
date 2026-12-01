#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define IKDGBMIHICG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1483D630)
#define IKDGBMIHICG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1483D530)
#define IKDGBMIHICG__CTOR_OFFSET UNITYSDK_OFFSET(0x1483D620)

inline static constexpr unsigned int IKDGBMIHICG_TypeDefinitionIndex = 86628;

class IKDGBMIHICG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x18
	::UnityEngine::RectTransform* PKLIGNOIKHJ; // 0x20
	::UnityEngine::UI::Text* APGCACNJBEK; // 0x28
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDGBMIHICG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDGBMIHICG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDGBMIHICG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
