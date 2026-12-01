#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEPFGLMHPCO_HGIMAPCBELJ_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x15B4B5E0)
#define KEPFGLMHPCO_HGIMAPCBELJ_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x15B4B5F0)
#define KEPFGLMHPCO_HGIMAPCBELJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15B4B480)
#define KEPFGLMHPCO_HGIMAPCBELJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B4B3E0)
#define KEPFGLMHPCO_HGIMAPCBELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4B550)

inline static constexpr unsigned int KEPFGLMHPCO_HGIMAPCBELJ_TypeDefinitionIndex = 60318;

class KEPFGLMHPCO_HGIMAPCBELJ : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPFGLMHPCO_HGIMAPCBELJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEPFGLMHPCO_HGIMAPCBELJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KEPFGLMHPCO_HGIMAPCBELJ_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPFGLMHPCO_HGIMAPCBELJ_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPFGLMHPCO_HGIMAPCBELJ_PBHNDPLMOKE_OFFSET))(this);
	}
};
