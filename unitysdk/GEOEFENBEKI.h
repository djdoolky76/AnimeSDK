#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GEOEFENBEKI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x13A078F0)
#define GEOEFENBEKI_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x13A07920)
#define GEOEFENBEKI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x13A07900)
#define GEOEFENBEKI_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x13A07910)
#define GEOEFENBEKI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13A076B0)
#define GEOEFENBEKI_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x13A07940)
#define GEOEFENBEKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A075E0)
#define GEOEFENBEKI_POLPBGJAHCL_OFFSET UNITYSDK_OFFSET(0x13A07930)
#define GEOEFENBEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A07860)

inline static constexpr unsigned int GEOEFENBEKI_TypeDefinitionIndex = 44885;

class GEOEFENBEKI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _POLKGBINKDK_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOEFENBEKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEOEFENBEKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* AFFDDFIPBMK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOEFENBEKI_AFFDDFIPBMK_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOEFENBEKI_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GEOEFENBEKI_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GEOEFENBEKI_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POLPBGJAHCL(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GEOEFENBEKI_POLPBGJAHCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOEFENBEKI_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOEFENBEKI_PBHNDPLMOKE_OFFSET))(this);
	}
};
