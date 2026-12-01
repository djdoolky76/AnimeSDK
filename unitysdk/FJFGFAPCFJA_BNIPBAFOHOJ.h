#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FJFGFAPCFJA_BNIPBAFOHOJ_BCINABPGDNO_OFFSET UNITYSDK_OFFSET(0x17ED5250)
#define FJFGFAPCFJA_BNIPBAFOHOJ_FKCBCKHLFFC_OFFSET UNITYSDK_OFFSET(0x17ED51A0)
#define FJFGFAPCFJA_BNIPBAFOHOJ_GBMNDDEMELD_OFFSET UNITYSDK_OFFSET(0x17ED5280)
#define FJFGFAPCFJA_BNIPBAFOHOJ_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x17ED5290)
#define FJFGFAPCFJA_BNIPBAFOHOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17ED51B0)
#define FJFGFAPCFJA_BNIPBAFOHOJ_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x17ED5270)
#define FJFGFAPCFJA_BNIPBAFOHOJ_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x17ED5260)
#define FJFGFAPCFJA_BNIPBAFOHOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17ED50C0)
#define FJFGFAPCFJA_BNIPBAFOHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED5190)

inline static constexpr unsigned int FJFGFAPCFJA_BNIPBAFOHOJ_TypeDefinitionIndex = 79210;

class FJFGFAPCFJA_BNIPBAFOHOJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _DGMADMJOABL_k__BackingField; // 0x18
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _PKMCGHGFHML_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FKCBCKHLFFC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_FKCBCKHLFFC_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BCINABPGDNO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_BCINABPGDNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void GBMNDDEMELD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_GBMNDDEMELD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GOILIDLAPJB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFGFAPCFJA_BNIPBAFOHOJ_GOILIDLAPJB_OFFSET))(this);
	}
};
