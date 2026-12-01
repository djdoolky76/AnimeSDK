#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOHINDNEDDA_KDAIMOKCCEG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x179DEC70)
#define AOHINDNEDDA_KDAIMOKCCEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179DEC80)
#define AOHINDNEDDA_KDAIMOKCCEG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x179DEC60)
#define AOHINDNEDDA_KDAIMOKCCEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179DEBC0)
#define AOHINDNEDDA_KDAIMOKCCEG__CTOR_OFFSET UNITYSDK_OFFSET(0x179DEC50)

inline static constexpr unsigned int AOHINDNEDDA_KDAIMOKCCEG_TypeDefinitionIndex = 59061;

class AOHINDNEDDA_KDAIMOKCCEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHINDNEDDA_KDAIMOKCCEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOHINDNEDDA_KDAIMOKCCEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHINDNEDDA_KDAIMOKCCEG_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + AOHINDNEDDA_KDAIMOKCCEG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOHINDNEDDA_KDAIMOKCCEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
