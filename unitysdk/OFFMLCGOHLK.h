#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFFMLCGOHLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A7F9F0)
#define OFFMLCGOHLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A7F8E0)
#define OFFMLCGOHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7F9E0)

inline static constexpr unsigned int OFFMLCGOHLK_TypeDefinitionIndex = 60843;

class OFFMLCGOHLK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::MoleMole::UIGeneralButtonController* ECIHBDDGPGC; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMLCGOHLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFFMLCGOHLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFFMLCGOHLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
