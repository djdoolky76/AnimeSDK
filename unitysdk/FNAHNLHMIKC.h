#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FNAHNLHMIKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18501D30)
#define FNAHNLHMIKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18501C30)
#define FNAHNLHMIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18501D20)

inline static constexpr unsigned int FNAHNLHMIKC_TypeDefinitionIndex = 77101;

class FNAHNLHMIKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::RectTransform* JGGBELLMHLM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCLPACMCJEN; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAHNLHMIKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNAHNLHMIKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNAHNLHMIKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
