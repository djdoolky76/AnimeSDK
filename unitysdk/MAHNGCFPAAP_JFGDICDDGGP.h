#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MAHNGCFPAAP_JFGDICDDGGP_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1AFE4820)
#define MAHNGCFPAAP_JFGDICDDGGP_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1AFE4810)
#define MAHNGCFPAAP_JFGDICDDGGP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1AFE46B0)
#define MAHNGCFPAAP_JFGDICDDGGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFE4610)
#define MAHNGCFPAAP_JFGDICDDGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE4780)

inline static constexpr unsigned int MAHNGCFPAAP_JFGDICDDGGP_TypeDefinitionIndex = 53448;

class MAHNGCFPAAP_JFGDICDDGGP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNGCFPAAP_JFGDICDDGGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAHNGCFPAAP_JFGDICDDGGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNGCFPAAP_JFGDICDDGGP_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MAHNGCFPAAP_JFGDICDDGGP_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHNGCFPAAP_JFGDICDDGGP_PBHNDPLMOKE_OFFSET))(this);
	}
};
