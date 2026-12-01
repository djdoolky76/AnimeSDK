#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LPPEJHGIAEO_PPIONPGEIMG_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x11D5E740)
#define LPPEJHGIAEO_PPIONPGEIMG_FPAPBLNBPHM_OFFSET UNITYSDK_OFFSET(0x11D5E750)
#define LPPEJHGIAEO_PPIONPGEIMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D5E6A0)
#define LPPEJHGIAEO_PPIONPGEIMG_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x11D5E760)
#define LPPEJHGIAEO_PPIONPGEIMG_NLFIELINDKN_OFFSET UNITYSDK_OFFSET(0x11D5E770)
#define LPPEJHGIAEO_PPIONPGEIMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D5E5E0)
#define LPPEJHGIAEO_PPIONPGEIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5E690)

inline static constexpr unsigned int LPPEJHGIAEO_PPIONPGEIMG_TypeDefinitionIndex = 80320;

class LPPEJHGIAEO_PPIONPGEIMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _POIIPCIMACB_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPAPBLNBPHM(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_FPAPBLNBPHM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NLFIELINDKN()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEJHGIAEO_PPIONPGEIMG_NLFIELINDKN_OFFSET))(this);
	}
};
