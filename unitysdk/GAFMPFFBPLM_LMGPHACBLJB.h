#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GAFMPFFBPLM_LMGPHACBLJB_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x14074510)
#define GAFMPFFBPLM_LMGPHACBLJB_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x14074520)
#define GAFMPFFBPLM_LMGPHACBLJB_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x140744F0)
#define GAFMPFFBPLM_LMGPHACBLJB_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x14074500)
#define GAFMPFFBPLM_LMGPHACBLJB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14074320)
#define GAFMPFFBPLM_LMGPHACBLJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140741D0)
#define GAFMPFFBPLM_LMGPHACBLJB__CTOR_OFFSET UNITYSDK_OFFSET(0x14074460)

inline static constexpr unsigned int GAFMPFFBPLM_LMGPHACBLJB_TypeDefinitionIndex = 53200;

class GAFMPFFBPLM_LMGPHACBLJB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_HDBDPOJPCAG_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAFMPFFBPLM_LMGPHACBLJB_PBHNDPLMOKE_OFFSET))(this);
	}
};
