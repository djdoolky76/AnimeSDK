#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HKPIDBFPAOI_PDOLKFDFJEH_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1A413D20)
#define HKPIDBFPAOI_PDOLKFDFJEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A413C70)
#define HKPIDBFPAOI_PDOLKFDFJEH_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1A413D10)
#define HKPIDBFPAOI_PDOLKFDFJEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A413BD0)
#define HKPIDBFPAOI_PDOLKFDFJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A413C60)

inline static constexpr unsigned int HKPIDBFPAOI_PDOLKFDFJEH_TypeDefinitionIndex = 79752;

class HKPIDBFPAOI_PDOLKFDFJEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PDOLKFDFJEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PDOLKFDFJEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PDOLKFDFJEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PDOLKFDFJEH_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HKPIDBFPAOI_PDOLKFDFJEH_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
