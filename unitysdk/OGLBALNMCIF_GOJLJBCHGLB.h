#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OGLBALNMCIF_GOJLJBCHGLB_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x11F91840)
#define OGLBALNMCIF_GOJLJBCHGLB_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x11F91830)
#define OGLBALNMCIF_GOJLJBCHGLB_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x11F91860)
#define OGLBALNMCIF_GOJLJBCHGLB_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x11F91850)
#define OGLBALNMCIF_GOJLJBCHGLB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x11F91660)
#define OGLBALNMCIF_GOJLJBCHGLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11F915B0)
#define OGLBALNMCIF_GOJLJBCHGLB__CTOR_OFFSET UNITYSDK_OFFSET(0x11F917A0)

inline static constexpr unsigned int OGLBALNMCIF_GOJLJBCHGLB_TypeDefinitionIndex = 90540;

class OGLBALNMCIF_GOJLJBCHGLB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_OBFJJECGHEL_OFFSET))(this);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLBALNMCIF_GOJLJBCHGLB_PBHNDPLMOKE_OFFSET))(this);
	}
};
