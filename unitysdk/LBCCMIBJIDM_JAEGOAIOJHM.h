#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LBCCMIBJIDM_JAEGOAIOJHM_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x17F58CC0)
#define LBCCMIBJIDM_JAEGOAIOJHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F58CD0)
#define LBCCMIBJIDM_JAEGOAIOJHM_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x17F58D80)
#define LBCCMIBJIDM_JAEGOAIOJHM_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x17F58D70)
#define LBCCMIBJIDM_JAEGOAIOJHM_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17F58CB0)
#define LBCCMIBJIDM_JAEGOAIOJHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F58BF0)
#define LBCCMIBJIDM_JAEGOAIOJHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17F58CA0)

inline static constexpr unsigned int LBCCMIBJIDM_JAEGOAIOJHM_TypeDefinitionIndex = 70849;

class LBCCMIBJIDM_JAEGOAIOJHM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_JAEGOAIOJHM_MBNIKIOKLAJ_OFFSET))(this);
	}
};
