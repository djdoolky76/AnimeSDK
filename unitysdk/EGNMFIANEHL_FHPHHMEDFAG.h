#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EGNMFIANEHL_FHPHHMEDFAG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x16200030)
#define EGNMFIANEHL_FHPHHMEDFAG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x16200020)
#define EGNMFIANEHL_FHPHHMEDFAG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x161FFEC0)
#define EGNMFIANEHL_FHPHHMEDFAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161FFE20)
#define EGNMFIANEHL_FHPHHMEDFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x161FFF90)

inline static constexpr unsigned int EGNMFIANEHL_FHPHHMEDFAG_TypeDefinitionIndex = 94722;

class EGNMFIANEHL_FHPHHMEDFAG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNMFIANEHL_FHPHHMEDFAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGNMFIANEHL_FHPHHMEDFAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNMFIANEHL_FHPHHMEDFAG_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EGNMFIANEHL_FHPHHMEDFAG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNMFIANEHL_FHPHHMEDFAG_PBHNDPLMOKE_OFFSET))(this);
	}
};
