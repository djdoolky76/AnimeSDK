#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GAFMPFFBPLM_GDNKGDCEADC_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x13BECEF0)
#define GAFMPFFBPLM_GDNKGDCEADC_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x13BECED0)
#define GAFMPFFBPLM_GDNKGDCEADC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x13BECEE0)
#define GAFMPFFBPLM_GDNKGDCEADC_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x13BECEC0)
#define GAFMPFFBPLM_GDNKGDCEADC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13BECCF0)
#define GAFMPFFBPLM_GDNKGDCEADC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BECBA0)
#define GAFMPFFBPLM_GDNKGDCEADC__CTOR_OFFSET UNITYSDK_OFFSET(0x13BECE30)

inline static constexpr unsigned int GAFMPFFBPLM_GDNKGDCEADC_TypeDefinitionIndex = 53198;

class GAFMPFFBPLM_GDNKGDCEADC : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_GDNKGDCEADC_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}
};
