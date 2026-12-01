#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GPCIPJOGCGC_ADJGDCINDLC_CHGDNNKDOKP_OFFSET UNITYSDK_OFFSET(0x1789F240)
#define GPCIPJOGCGC_ADJGDCINDLC_EAAOMMLLMBC_OFFSET UNITYSDK_OFFSET(0x1789F250)
#define GPCIPJOGCGC_ADJGDCINDLC_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x1789F220)
#define GPCIPJOGCGC_ADJGDCINDLC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1789F230)
#define GPCIPJOGCGC_ADJGDCINDLC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1789F050)
#define GPCIPJOGCGC_ADJGDCINDLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1789EF00)
#define GPCIPJOGCGC_ADJGDCINDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1789F190)

inline static constexpr unsigned int GPCIPJOGCGC_ADJGDCINDLC_TypeDefinitionIndex = 95417;

class GPCIPJOGCGC_ADJGDCINDLC : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* CPLJEPMCGIA; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _JIAJDEEMGLH_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void CHGDNNKDOKP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_CHGDNNKDOKP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EAAOMMLLMBC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCIPJOGCGC_ADJGDCINDLC_EAAOMMLLMBC_OFFSET))(this);
	}
};
