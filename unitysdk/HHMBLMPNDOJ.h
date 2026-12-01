#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HHMBLMPNDOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1304B890)
#define HHMBLMPNDOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1304B760)
#define HHMBLMPNDOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1304B880)

inline static constexpr unsigned int HHMBLMPNDOJ_TypeDefinitionIndex = 79781;

class HHMBLMPNDOJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x18
	::UnityEngine::RectTransform* MLEHEKJJJMD; // 0x20
	::UnityEngine::RectTransform* CMNBAMLJKBB; // 0x28
	::UnityEngine::RectTransform* NMDADOHDIOC; // 0x30
	::UnityEngine::RectTransform* AHMLLHDKEHK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBLMPNDOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHMBLMPNDOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHMBLMPNDOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
