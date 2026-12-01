#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNDABAMIJIM_COFHIINCKDA_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x18E7AD60)
#define PNDABAMIJIM_COFHIINCKDA_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x18E7AD70)
#define PNDABAMIJIM_COFHIINCKDA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18E7AC00)
#define PNDABAMIJIM_COFHIINCKDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E7AB60)
#define PNDABAMIJIM_COFHIINCKDA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7ACD0)

inline static constexpr unsigned int PNDABAMIJIM_COFHIINCKDA_TypeDefinitionIndex = 93329;

class PNDABAMIJIM_COFHIINCKDA : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_COFHIINCKDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_COFHIINCKDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_COFHIINCKDA_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_COFHIINCKDA_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_COFHIINCKDA_LKCAOAIGCEE_OFFSET))(this);
	}
};
