#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCHBPGNDJPP_LHLJJIPHIMM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1BFEFEE0)
#define GCHBPGNDJPP_LHLJJIPHIMM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1BFEFEC0)
#define GCHBPGNDJPP_LHLJJIPHIMM_JFLPMIEPEJF_OFFSET UNITYSDK_OFFSET(0x1BFEFF10)
#define GCHBPGNDJPP_LHLJJIPHIMM_NJFGBKGIEDC_OFFSET UNITYSDK_OFFSET(0x1BFEFED0)
#define GCHBPGNDJPP_LHLJJIPHIMM_OPJICAKIMED_OFFSET UNITYSDK_OFFSET(0x1BFEFEF0)
#define GCHBPGNDJPP_LHLJJIPHIMM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1BFEFC80)
#define GCHBPGNDJPP_LHLJJIPHIMM_PEIHKHOOHCN_OFFSET UNITYSDK_OFFSET(0x1BFEFF00)
#define GCHBPGNDJPP_LHLJJIPHIMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFEFBB0)
#define GCHBPGNDJPP_LHLJJIPHIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEFE30)

inline static constexpr unsigned int GCHBPGNDJPP_LHLJJIPHIMM_TypeDefinitionIndex = 70408;

class GCHBPGNDJPP_LHLJJIPHIMM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* LGMOOHODMKN; // 0x0
	// static const ::System::String* LIIJLNJMJNE; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _HDHMJPLGGEN_k__BackingField; // 0x28
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _ANGEMFEFJJF_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NJFGBKGIEDC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_NJFGBKGIEDC_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OPJICAKIMED(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_OPJICAKIMED_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PEIHKHOOHCN()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_PEIHKHOOHCN_OFFSET))(this);
	}

	::System::Void JFLPMIEPEJF(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_JFLPMIEPEJF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_LHLJJIPHIMM_PBHNDPLMOKE_OFFSET))(this);
	}
};
