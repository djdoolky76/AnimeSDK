#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFEDFJNOLMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1625E3E0)
#define JFEDFJNOLMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1625E2D0)
#define JFEDFJNOLMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1625E3D0)

inline static constexpr unsigned int JFEDFJNOLMI_TypeDefinitionIndex = 60547;

class JFEDFJNOLMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LBADMAONOBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::Transform* KKDGDLEJEGH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FNKJJBNOGHO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEDFJNOLMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFEDFJNOLMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFEDFJNOLMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
