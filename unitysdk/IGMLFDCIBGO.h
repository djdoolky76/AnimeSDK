#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGMLFDCIBGO_ABHBCCDMJEJ_OFFSET UNITYSDK_OFFSET(0x14BD9B70)
#define IGMLFDCIBGO_BBFACFHHDKD_OFFSET UNITYSDK_OFFSET(0x14BD9B80)
#define IGMLFDCIBGO_CMOBDPAEDEP_OFFSET UNITYSDK_OFFSET(0x14BD9B40)
#define IGMLFDCIBGO_DGBIEONFGGJ_OFFSET UNITYSDK_OFFSET(0x14BD9B10)
#define IGMLFDCIBGO_DKBIKKGCNLL_OFFSET UNITYSDK_OFFSET(0x14BD9B60)
#define IGMLFDCIBGO_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x14BD9B50)
#define IGMLFDCIBGO_JLCJNPIKAKL_OFFSET UNITYSDK_OFFSET(0x14BD9B30)
#define IGMLFDCIBGO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x14BD9B20)
#define IGMLFDCIBGO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14BD9870)
#define IGMLFDCIBGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BD9780)
#define IGMLFDCIBGO__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD9A80)

inline static constexpr unsigned int IGMLFDCIBGO_TypeDefinitionIndex = 56324;

class IGMLFDCIBGO : public ::HMFKLNIKKFM
{
public:
	::MoleMole::UIGeneralButtonController* _IDBGNJHKPPJ_k__BackingField; // 0x28
	::UnityEngine::GameObject* _HCAGNBDIGIM_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x38
	::UnityEngine::GameObject* _ILLHEBOFNOI_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DGBIEONFGGJ(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_DGBIEONFGGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_LKCAOAIGCEE_OFFSET))(this);
	}

	::UnityEngine::GameObject* JLCJNPIKAKL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_JLCJNPIKAKL_OFFSET))(this);
	}

	::System::Void CMOBDPAEDEP(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_CMOBDPAEDEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DKBIKKGCNLL(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_DKBIKKGCNLL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_PBHNDPLMOKE_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* ABHBCCDMJEJ()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_ABHBCCDMJEJ_OFFSET))(this);
	}

	::UnityEngine::GameObject* BBFACFHHDKD()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMLFDCIBGO_BBFACFHHDKD_OFFSET))(this);
	}
};
