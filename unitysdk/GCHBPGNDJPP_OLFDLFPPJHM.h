#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCHBPGNDJPP_OLFDLFPPJHM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x13B82490)
#define GCHBPGNDJPP_OLFDLFPPJHM_GKLBBANIFHF_OFFSET UNITYSDK_OFFSET(0x13B824B0)
#define GCHBPGNDJPP_OLFDLFPPJHM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x13B82480)
#define GCHBPGNDJPP_OLFDLFPPJHM_IPBCJMLOKJJ_OFFSET UNITYSDK_OFFSET(0x13B824A0)
#define GCHBPGNDJPP_OLFDLFPPJHM_JFDEPDDMKJD_OFFSET UNITYSDK_OFFSET(0x13B824D0)
#define GCHBPGNDJPP_OLFDLFPPJHM_OAJPFOBMCHE_OFFSET UNITYSDK_OFFSET(0x13B824C0)
#define GCHBPGNDJPP_OLFDLFPPJHM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13B82240)
#define GCHBPGNDJPP_OLFDLFPPJHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B82170)
#define GCHBPGNDJPP_OLFDLFPPJHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13B823F0)

inline static constexpr unsigned int GCHBPGNDJPP_OLFDLFPPJHM_TypeDefinitionIndex = 70411;

class GCHBPGNDJPP_OLFDLFPPJHM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* GHPDDHGDPHC; // 0x0
	// static const ::System::String* EFBNOFNONNH; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _CPNMDJKAGNI_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _GMJEFAMNMCD_k__BackingField; // 0x30
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* IPBCJMLOKJJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_IPBCJMLOKJJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKLBBANIFHF(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_GKLBBANIFHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OAJPFOBMCHE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_OAJPFOBMCHE_OFFSET))(this);
	}

	::System::Void JFDEPDDMKJD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_OLFDLFPPJHM_JFDEPDDMKJD_OFFSET))(this, HNKPIJBBEMN);
	}
};
