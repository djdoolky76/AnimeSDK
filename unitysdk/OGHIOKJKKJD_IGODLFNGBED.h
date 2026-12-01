#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OGHIOKJKKJD_IGODLFNGBED_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x116A9200)
#define OGHIOKJKKJD_IGODLFNGBED_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x116A9220)
#define OGHIOKJKKJD_IGODLFNGBED_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x116A9210)
#define OGHIOKJKKJD_IGODLFNGBED_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x116A9230)
#define OGHIOKJKKJD_IGODLFNGBED_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x116A9030)
#define OGHIOKJKKJD_IGODLFNGBED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116A8F80)
#define OGHIOKJKKJD_IGODLFNGBED__CTOR_OFFSET UNITYSDK_OFFSET(0x116A9170)

inline static constexpr unsigned int OGHIOKJKKJD_IGODLFNGBED_TypeDefinitionIndex = 65962;

class OGHIOKJKKJD_IGODLFNGBED : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHIOKJKKJD_IGODLFNGBED_OBFJJECGHEL_OFFSET))(this);
	}
};
