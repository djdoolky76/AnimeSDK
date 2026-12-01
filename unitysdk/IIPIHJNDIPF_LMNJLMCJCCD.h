#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IIPIHJNDIPF_LMNJLMCJCCD_GPNHFLOCFPB_OFFSET UNITYSDK_OFFSET(0x18E1BC10)
#define IIPIHJNDIPF_LMNJLMCJCCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E1BB60)
#define IIPIHJNDIPF_LMNJLMCJCCD_LBMOIBAJKDC_OFFSET UNITYSDK_OFFSET(0x18E1BC00)
#define IIPIHJNDIPF_LMNJLMCJCCD_NOIIMAMIIBJ_OFFSET UNITYSDK_OFFSET(0x18E1BB50)
#define IIPIHJNDIPF_LMNJLMCJCCD_OIOLAMKIOKL_OFFSET UNITYSDK_OFFSET(0x18E1BC20)
#define IIPIHJNDIPF_LMNJLMCJCCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E1BA90)
#define IIPIHJNDIPF_LMNJLMCJCCD__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1BB40)

inline static constexpr unsigned int IIPIHJNDIPF_LMNJLMCJCCD_TypeDefinitionIndex = 45848;

class IIPIHJNDIPF_LMNJLMCJCCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _DHEGJJDOMNH_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _JAKKGLMFENG_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NOIIMAMIIBJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_NOIIMAMIIBJ_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LBMOIBAJKDC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_LBMOIBAJKDC_OFFSET))(this);
	}

	::System::Void GPNHFLOCFPB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_GPNHFLOCFPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OIOLAMKIOKL(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_LMNJLMCJCCD_OIOLAMKIOKL_OFFSET))(this, HNKPIJBBEMN);
	}
};
