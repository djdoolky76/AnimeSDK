#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NAEPNPGHPKD_DNLOHEAGDHI_AJEFPNGEKPM_OFFSET UNITYSDK_OFFSET(0x16172760)
#define NAEPNPGHPKD_DNLOHEAGDHI_AOJIBJLDHMN_OFFSET UNITYSDK_OFFSET(0x16172780)
#define NAEPNPGHPKD_DNLOHEAGDHI_FAMDCCPCMHE_OFFSET UNITYSDK_OFFSET(0x16172750)
#define NAEPNPGHPKD_DNLOHEAGDHI_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x16172770)
#define NAEPNPGHPKD_DNLOHEAGDHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16172790)
#define NAEPNPGHPKD_DNLOHEAGDHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16172690)
#define NAEPNPGHPKD_DNLOHEAGDHI__CTOR_OFFSET UNITYSDK_OFFSET(0x16172740)

inline static constexpr unsigned int NAEPNPGHPKD_DNLOHEAGDHI_TypeDefinitionIndex = 88642;

class NAEPNPGHPKD_DNLOHEAGDHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _AOEDNOMHLAA_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _AMJADNPHOMM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FAMDCCPCMHE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_FAMDCCPCMHE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AJEFPNGEKPM(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_AJEFPNGEKPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HKMLBGFLMLM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_HKMLBGFLMLM_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* AOJIBJLDHMN()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_AOJIBJLDHMN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_DNLOHEAGDHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
