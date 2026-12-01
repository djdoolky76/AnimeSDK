#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CJEMDKBKHOB_HLOHCNEMPEP_EHLMMJAEKBH_OFFSET UNITYSDK_OFFSET(0x1297BBF0)
#define CJEMDKBKHOB_HLOHCNEMPEP_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1297BC00)
#define CJEMDKBKHOB_HLOHCNEMPEP_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1297BC10)
#define CJEMDKBKHOB_HLOHCNEMPEP_MLFDCFCEDKB_OFFSET UNITYSDK_OFFSET(0x1297BC20)
#define CJEMDKBKHOB_HLOHCNEMPEP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1297BA20)
#define CJEMDKBKHOB_HLOHCNEMPEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1297B8D0)
#define CJEMDKBKHOB_HLOHCNEMPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1297BB60)

inline static constexpr unsigned int CJEMDKBKHOB_HLOHCNEMPEP_TypeDefinitionIndex = 75187;

class CJEMDKBKHOB_HLOHCNEMPEP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* GDBLLGMEMNL; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* _IBLDJPKICPF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void EHLMMJAEKBH(::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_EHLMMJAEKBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_LKCAOAIGCEE_OFFSET))(this);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* MLFDCFCEDKB()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMDKBKHOB_HLOHCNEMPEP_MLFDCFCEDKB_OFFSET))(this);
	}
};
