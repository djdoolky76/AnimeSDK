#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define ACDPODEHAPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E916EF0)
#define ACDPODEHAPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1E916E40)
#define ACDPODEHAPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E916C60)
#define ACDPODEHAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E916EE0)

inline static constexpr unsigned int ACDPODEHAPF_TypeDefinitionIndex = 95968;

class ACDPODEHAPF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::RectTransform* PGPIPNMAIEN; // 0x28
	::UnityEngine::RectTransform* HCCCPBMIEON; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::MoleMole::MonoGamepadSelectable* KNCAOOLICJM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDPODEHAPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDPODEHAPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDPODEHAPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACDPODEHAPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
