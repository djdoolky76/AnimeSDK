#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EEILBMBAAIP_OMMBHHMLMHG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x161F7A90)
#define EEILBMBAAIP_OMMBHHMLMHG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x161F7AA0)
#define EEILBMBAAIP_OMMBHHMLMHG_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x161F7A80)
#define EEILBMBAAIP_OMMBHHMLMHG_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x161F7AB0)
#define EEILBMBAAIP_OMMBHHMLMHG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x161F78B0)
#define EEILBMBAAIP_OMMBHHMLMHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161F7800)
#define EEILBMBAAIP_OMMBHHMLMHG__CTOR_OFFSET UNITYSDK_OFFSET(0x161F79F0)

inline static constexpr unsigned int EEILBMBAAIP_OMMBHHMLMHG_TypeDefinitionIndex = 47139;

class EEILBMBAAIP_OMMBHHMLMHG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_OBFJJECGHEL_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILBMBAAIP_OMMBHHMLMHG_PBHNDPLMOKE_OFFSET))(this);
	}
};
