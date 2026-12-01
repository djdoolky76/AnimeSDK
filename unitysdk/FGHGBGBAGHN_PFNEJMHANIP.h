#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FGHGBGBAGHN_PFNEJMHANIP_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x15504190)
#define FGHGBGBAGHN_PFNEJMHANIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155040D0)
#define FGHGBGBAGHN_PFNEJMHANIP_LMADLLKNINE_OFFSET UNITYSDK_OFFSET(0x15504170)
#define FGHGBGBAGHN_PFNEJMHANIP_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x15504180)
#define FGHGBGBAGHN_PFNEJMHANIP_OAJCCBFNGPK_OFFSET UNITYSDK_OFFSET(0x155040C0)
#define FGHGBGBAGHN_PFNEJMHANIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15504000)
#define FGHGBGBAGHN_PFNEJMHANIP__CTOR_OFFSET UNITYSDK_OFFSET(0x155040B0)

inline static constexpr unsigned int FGHGBGBAGHN_PFNEJMHANIP_TypeDefinitionIndex = 90679;

class FGHGBGBAGHN_PFNEJMHANIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _EHLPJMEGAHM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OAJCCBFNGPK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_OAJCCBFNGPK_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LMADLLKNINE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_LMADLLKNINE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHGBGBAGHN_PFNEJMHANIP_HABMNJBCMPD_OFFSET))(this);
	}
};
