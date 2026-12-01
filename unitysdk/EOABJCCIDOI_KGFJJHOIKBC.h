#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EOABJCCIDOI_KGFJJHOIKBC_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x19F4D0B0)
#define EOABJCCIDOI_KGFJJHOIKBC_DMJOKEIELCE_OFFSET UNITYSDK_OFFSET(0x19F4CFF0)
#define EOABJCCIDOI_KGFJJHOIKBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F4D010)
#define EOABJCCIDOI_KGFJJHOIKBC_LLODMCBCGNM_OFFSET UNITYSDK_OFFSET(0x19F4D000)
#define EOABJCCIDOI_KGFJJHOIKBC_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x19F4CFE0)
#define EOABJCCIDOI_KGFJJHOIKBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F4CF20)
#define EOABJCCIDOI_KGFJJHOIKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4CFD0)

inline static constexpr unsigned int EOABJCCIDOI_KGFJJHOIKBC_TypeDefinitionIndex = 67469;

class EOABJCCIDOI_KGFJJHOIKBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _CAFDDEMCLAJ_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void DMJOKEIELCE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_DMJOKEIELCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LLODMCBCGNM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_LLODMCBCGNM_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EOABJCCIDOI_KGFJJHOIKBC_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
