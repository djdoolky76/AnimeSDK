#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCHBPGNDJPP_DNPPHCHHFMM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1407FA40)
#define GCHBPGNDJPP_DNPPHCHHFMM_EOAMJIKCKFL_OFFSET UNITYSDK_OFFSET(0x1407FA20)
#define GCHBPGNDJPP_DNPPHCHHFMM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1407FA30)
#define GCHBPGNDJPP_DNPPHCHHFMM_MCEDGCOBJKF_OFFSET UNITYSDK_OFFSET(0x1407FA50)
#define GCHBPGNDJPP_DNPPHCHHFMM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1407F850)
#define GCHBPGNDJPP_DNPPHCHHFMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1407F7A0)
#define GCHBPGNDJPP_DNPPHCHHFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1407F990)

inline static constexpr unsigned int GCHBPGNDJPP_DNPPHCHHFMM_TypeDefinitionIndex = 70410;

class GCHBPGNDJPP_DNPPHCHHFMM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* BABABIJBONI; // 0x0
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PGHBGKFCEPG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EOAMJIKCKFL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_EOAMJIKCKFL_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MCEDGCOBJKF(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DNPPHCHHFMM_MCEDGCOBJKF_OFFSET))(this, HNKPIJBBEMN);
	}
};
