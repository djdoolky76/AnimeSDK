#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OEALDJEMIOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14894120)
#define OEALDJEMIOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14894010)
#define OEALDJEMIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x14894110)

inline static constexpr unsigned int OEALDJEMIOH_TypeDefinitionIndex = 65177;

class OEALDJEMIOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x18
	::UnityEngine::RectTransform* ENOMFDKJKAO; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x30
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEALDJEMIOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEALDJEMIOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEALDJEMIOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
