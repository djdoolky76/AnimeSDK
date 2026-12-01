#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPJGPFBEEOI_PHLIINEEEFD_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x19B640A0)
#define DPJGPFBEEOI_PHLIINEEEFD_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x19B640D0)
#define DPJGPFBEEOI_PHLIINEEEFD_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x19B640C0)
#define DPJGPFBEEOI_PHLIINEEEFD_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x19B640B0)
#define DPJGPFBEEOI_PHLIINEEEFD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19B63ED0)
#define DPJGPFBEEOI_PHLIINEEEFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B63D80)
#define DPJGPFBEEOI_PHLIINEEEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x19B64010)

inline static constexpr unsigned int DPJGPFBEEOI_PHLIINEEEFD_TypeDefinitionIndex = 80888;

class DPJGPFBEEOI_PHLIINEEEFD : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_PBHNDPLMOKE_OFFSET))(this);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_PHLIINEEEFD_HDBDPOJPCAG_OFFSET))(this);
	}
};
