#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLFIPDHENOI_PIFKJLAAHPG_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x173EF8E0)
#define HLFIPDHENOI_PIFKJLAAHPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173EF920)
#define HLFIPDHENOI_PIFKJLAAHPG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x173EF900)
#define HLFIPDHENOI_PIFKJLAAHPG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x173EF910)
#define HLFIPDHENOI_PIFKJLAAHPG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x173EF8F0)
#define HLFIPDHENOI_PIFKJLAAHPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173EF820)
#define HLFIPDHENOI_PIFKJLAAHPG__CTOR_OFFSET UNITYSDK_OFFSET(0x173EF8D0)

inline static constexpr unsigned int HLFIPDHENOI_PIFKJLAAHPG_TypeDefinitionIndex = 53895;

class HLFIPDHENOI_PIFKJLAAHPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLFIPDHENOI_PIFKJLAAHPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
