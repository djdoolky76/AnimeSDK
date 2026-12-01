#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OOLCHJBBPBP_JIALFFFDEPF_EIPOPJAAGLN_OFFSET UNITYSDK_OFFSET(0x148C77E0)
#define OOLCHJBBPBP_JIALFFFDEPF_EJBGOIBMIOO_OFFSET UNITYSDK_OFFSET(0x148C77F0)
#define OOLCHJBBPBP_JIALFFFDEPF_LEGKANJBOPH_OFFSET UNITYSDK_OFFSET(0x148C7810)
#define OOLCHJBBPBP_JIALFFFDEPF_MNLPFCOIBAB_OFFSET UNITYSDK_OFFSET(0x148C7800)
#define OOLCHJBBPBP_JIALFFFDEPF_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x148C7610)
#define OOLCHJBBPBP_JIALFFFDEPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148C7560)
#define OOLCHJBBPBP_JIALFFFDEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x148C7750)

inline static constexpr unsigned int OOLCHJBBPBP_JIALFFFDEPF_TypeDefinitionIndex = 95449;

class OOLCHJBBPBP_JIALFFFDEPF : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FDJKHNBPBHF; // 0x0
	// static const ::System::String* OGMMBLDOLAN; // 0x0
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _JLHFKMGJHGE_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _GCCOOBHFEAO_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void EIPOPJAAGLN(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_EIPOPJAAGLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* EJBGOIBMIOO()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_EJBGOIBMIOO_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MNLPFCOIBAB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_MNLPFCOIBAB_OFFSET))(this);
	}

	::System::Void LEGKANJBOPH(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + OOLCHJBBPBP_JIALFFFDEPF_LEGKANJBOPH_OFFSET))(this, HNKPIJBBEMN);
	}
};
