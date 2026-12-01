#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OJLKNHFDCJK_KJLFDJGENHE_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x148B9C00)
#define OJLKNHFDCJK_KJLFDJGENHE_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x148B9BF0)
#define OJLKNHFDCJK_KJLFDJGENHE_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x148B9C10)
#define OJLKNHFDCJK_KJLFDJGENHE_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x148B9BE0)
#define OJLKNHFDCJK_KJLFDJGENHE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x148B9A10)
#define OJLKNHFDCJK_KJLFDJGENHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148B9960)
#define OJLKNHFDCJK_KJLFDJGENHE__CTOR_OFFSET UNITYSDK_OFFSET(0x148B9B50)

inline static constexpr unsigned int OJLKNHFDCJK_KJLFDJGENHE_TypeDefinitionIndex = 53961;

class OJLKNHFDCJK_KJLFDJGENHE : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_OBFJJECGHEL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OJLKNHFDCJK_KJLFDJGENHE_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}
};
