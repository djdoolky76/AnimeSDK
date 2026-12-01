#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENEENILDCOE_HDLDPOPPCJI_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x1AC8E280)
#define ENEENILDCOE_HDLDPOPPCJI_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1AC8E260)
#define ENEENILDCOE_HDLDPOPPCJI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1AC8E250)
#define ENEENILDCOE_HDLDPOPPCJI_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1AC8E270)
#define ENEENILDCOE_HDLDPOPPCJI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1AC8E080)
#define ENEENILDCOE_HDLDPOPPCJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC8DF30)
#define ENEENILDCOE_HDLDPOPPCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8E1C0)

inline static constexpr unsigned int ENEENILDCOE_HDLDPOPPCJI_TypeDefinitionIndex = 41548;

class ENEENILDCOE_HDLDPOPPCJI : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + ENEENILDCOE_HDLDPOPPCJI_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}
};
