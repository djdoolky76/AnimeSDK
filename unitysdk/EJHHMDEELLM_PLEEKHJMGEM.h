#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define EJHHMDEELLM_PLEEKHJMGEM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x16D49A60)
#define EJHHMDEELLM_PLEEKHJMGEM_DBLNKKDDNPM_OFFSET UNITYSDK_OFFSET(0x16D49A50)
#define EJHHMDEELLM_PLEEKHJMGEM_EFAIBNAHCEJ_OFFSET UNITYSDK_OFFSET(0x16D49A20)
#define EJHHMDEELLM_PLEEKHJMGEM_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x16D49A10)
#define EJHHMDEELLM_PLEEKHJMGEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D49A70)
#define EJHHMDEELLM_PLEEKHJMGEM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x16D49A40)
#define EJHHMDEELLM_PLEEKHJMGEM_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x16D49A30)
#define EJHHMDEELLM_PLEEKHJMGEM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D49980)
#define EJHHMDEELLM_PLEEKHJMGEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D49840)
#define EJHHMDEELLM_PLEEKHJMGEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D49A00)

inline static constexpr unsigned int EJHHMDEELLM_PLEEKHJMGEM_TypeDefinitionIndex = 40100;

class EJHHMDEELLM_PLEEKHJMGEM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* _MCOOMEFHENK_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_OOMHGIGLFKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UITimeWidget* EFAIBNAHCEJ()
	{
		return ((::UnityEngine::UI::Extension::UITimeWidget*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_EFAIBNAHCEJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_LKCAOAIGCEE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void DBLNKKDDNPM(::UnityEngine::UI::Extension::UITimeWidget* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_DBLNKKDDNPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PLEEKHJMGEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
