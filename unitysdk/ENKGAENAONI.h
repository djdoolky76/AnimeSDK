#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENKGAENAONI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BAD82B0)
#define ENKGAENAONI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAD81B0)
#define ENKGAENAONI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD82A0)

inline static constexpr unsigned int ENKGAENAONI_TypeDefinitionIndex = 44619;

class ENKGAENAONI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PODLOFILFCE; // 0x20
	::UnityEngine::RectTransform* AADGDOAEBGO; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKGAENAONI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENKGAENAONI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENKGAENAONI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
