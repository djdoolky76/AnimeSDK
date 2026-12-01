#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KLEONPFCABN_GILFEBCOJMB_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x15947C40)
#define KLEONPFCABN_GILFEBCOJMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15947C60)
#define KLEONPFCABN_GILFEBCOJMB_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x15947C30)
#define KLEONPFCABN_GILFEBCOJMB_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x15947D00)
#define KLEONPFCABN_GILFEBCOJMB_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x15947C50)
#define KLEONPFCABN_GILFEBCOJMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15947B70)
#define KLEONPFCABN_GILFEBCOJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15947C20)

inline static constexpr unsigned int KLEONPFCABN_GILFEBCOJMB_TypeDefinitionIndex = 81764;

class KLEONPFCABN_GILFEBCOJMB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KLEONPFCABN_GILFEBCOJMB_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}
};
