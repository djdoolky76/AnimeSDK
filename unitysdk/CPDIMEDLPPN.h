#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPDIMEDLPPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1763EFC0)
#define CPDIMEDLPPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1763EEE0)
#define CPDIMEDLPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1763EFB0)

inline static constexpr unsigned int CPDIMEDLPPN_TypeDefinitionIndex = 43568;

class CPDIMEDLPPN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PLCNEGFFANO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NKGGOGNCMIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GHAFMKDBCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDIMEDLPPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPDIMEDLPPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPDIMEDLPPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
