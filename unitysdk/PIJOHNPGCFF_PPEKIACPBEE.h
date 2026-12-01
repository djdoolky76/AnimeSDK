#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIJOHNPGCFF_PPEKIACPBEE_EAHFHFNEPNK_OFFSET UNITYSDK_OFFSET(0x1CF25190)
#define PIJOHNPGCFF_PPEKIACPBEE_FIBMPAGJEPD_OFFSET UNITYSDK_OFFSET(0x1CF251A0)
#define PIJOHNPGCFF_PPEKIACPBEE_HGJOLNOIPFM_OFFSET UNITYSDK_OFFSET(0x1CF25180)
#define PIJOHNPGCFF_PPEKIACPBEE_HNPCIDMHHOA_OFFSET UNITYSDK_OFFSET(0x1CF251B0)
#define PIJOHNPGCFF_PPEKIACPBEE_MAGCJDCEBHI_OFFSET UNITYSDK_OFFSET(0x1CF251D0)
#define PIJOHNPGCFF_PPEKIACPBEE_OMPNIDMIBEI_OFFSET UNITYSDK_OFFSET(0x1CF251C0)
#define PIJOHNPGCFF_PPEKIACPBEE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1CF24F40)
#define PIJOHNPGCFF_PPEKIACPBEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF24E70)
#define PIJOHNPGCFF_PPEKIACPBEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF250F0)

inline static constexpr unsigned int PIJOHNPGCFF_PPEKIACPBEE_TypeDefinitionIndex = 48558;

class PIJOHNPGCFF_PPEKIACPBEE : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* IJMGEHLLCDG; // 0x0
	// static const ::System::String* AGADDGEKMEA; // 0x0
	// static const ::System::String* JIBNICADPOO; // 0x0
	::MoleMole::UIGeneralButtonController* _OHPJBNILDDO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _MJINAACIELG_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _MGHMDOFMCOG_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HGJOLNOIPFM(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_HGJOLNOIPFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EAHFHFNEPNK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_EAHFHFNEPNK_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FIBMPAGJEPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_FIBMPAGJEPD_OFFSET))(this);
	}

	::System::Void HNPCIDMHHOA(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_HNPCIDMHHOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* OMPNIDMIBEI()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_OMPNIDMIBEI_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void MAGCJDCEBHI(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_PPEKIACPBEE_MAGCJDCEBHI_OFFSET))(this, HNKPIJBBEMN);
	}
};
