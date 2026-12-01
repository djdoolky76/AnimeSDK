#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENEENILDCOE_GEKDOPGEPEM_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x17127380)
#define ENEENILDCOE_GEKDOPGEPEM_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x17127390)
#define ENEENILDCOE_GEKDOPGEPEM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x17127360)
#define ENEENILDCOE_GEKDOPGEPEM_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x17127370)
#define ENEENILDCOE_GEKDOPGEPEM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17127190)
#define ENEENILDCOE_GEKDOPGEPEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17127040)
#define ENEENILDCOE_GEKDOPGEPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x171272D0)

inline static constexpr unsigned int ENEENILDCOE_GEKDOPGEPEM_TypeDefinitionIndex = 41549;

class ENEENILDCOE_GEKDOPGEPEM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_HDBDPOJPCAG_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEENILDCOE_GEKDOPGEPEM_PBHNDPLMOKE_OFFSET))(this);
	}
};
