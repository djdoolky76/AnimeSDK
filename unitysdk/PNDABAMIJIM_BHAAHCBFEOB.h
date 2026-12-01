#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNDABAMIJIM_BHAAHCBFEOB_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x153B8C80)
#define PNDABAMIJIM_BHAAHCBFEOB_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x153B8C50)
#define PNDABAMIJIM_BHAAHCBFEOB_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x153B8C70)
#define PNDABAMIJIM_BHAAHCBFEOB_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x153B8C60)
#define PNDABAMIJIM_BHAAHCBFEOB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x153B8A80)
#define PNDABAMIJIM_BHAAHCBFEOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153B89D0)
#define PNDABAMIJIM_BHAAHCBFEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x153B8BC0)

inline static constexpr unsigned int PNDABAMIJIM_BHAAHCBFEOB_TypeDefinitionIndex = 93330;

class PNDABAMIJIM_BHAAHCBFEOB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_OBFJJECGHEL_OFFSET))(this);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_BHAAHCBFEOB_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}
};
