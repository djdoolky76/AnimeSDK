#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NFOBEOPEMDF_MLNGJJJIJGC_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x16AE7B50)
#define NFOBEOPEMDF_MLNGJJJIJGC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x16AE7B80)
#define NFOBEOPEMDF_MLNGJJJIJGC_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x16AE7B60)
#define NFOBEOPEMDF_MLNGJJJIJGC_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x16AE7B70)
#define NFOBEOPEMDF_MLNGJJJIJGC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16AE7980)
#define NFOBEOPEMDF_MLNGJJJIJGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16AE7830)
#define NFOBEOPEMDF_MLNGJJJIJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE7AC0)

inline static constexpr unsigned int NFOBEOPEMDF_MLNGJJJIJGC_TypeDefinitionIndex = 50460;

class NFOBEOPEMDF_MLNGJJJIJGC : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_PBHNDPLMOKE_OFFSET))(this);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOBEOPEMDF_MLNGJJJIJGC_HDBDPOJPCAG_OFFSET))(this);
	}
};
