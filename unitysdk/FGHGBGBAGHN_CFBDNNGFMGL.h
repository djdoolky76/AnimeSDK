#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FGHGBGBAGHN_CFBDNNGFMGL_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x19A909D0)
#define FGHGBGBAGHN_CFBDNNGFMGL_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x19A90AA0)
#define FGHGBGBAGHN_CFBDNNGFMGL_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x19A909C0)
#define FGHGBGBAGHN_CFBDNNGFMGL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x19A909E0)
#define FGHGBGBAGHN_CFBDNNGFMGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A90A00)
#define FGHGBGBAGHN_CFBDNNGFMGL_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19A909B0)
#define FGHGBGBAGHN_CFBDNNGFMGL_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x19A909F0)
#define FGHGBGBAGHN_CFBDNNGFMGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A90920)
#define FGHGBGBAGHN_CFBDNNGFMGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A907B0)
#define FGHGBGBAGHN_CFBDNNGFMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A909A0)

inline static constexpr unsigned int FGHGBGBAGHN_CFBDNNGFMGL_TypeDefinitionIndex = 90678;

class FGHGBGBAGHN_CFBDNNGFMGL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x18
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x20
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_CFBDNNGFMGL_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}
};
