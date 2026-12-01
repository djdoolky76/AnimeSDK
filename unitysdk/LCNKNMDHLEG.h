#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCNKNMDHLEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1975E070)
#define LCNKNMDHLEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1975DF70)
#define LCNKNMDHLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1975E060)

inline static constexpr unsigned int LCNKNMDHLEG_TypeDefinitionIndex = 95398;

class LCNKNMDHLEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OJINNHFFNJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNKNMDHLEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCNKNMDHLEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCNKNMDHLEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
