#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLBNPBOCNDN_OGCNEEAAJDD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FCBC90)
#define GLBNPBOCNDN_OGCNEEAAJDD_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x15FCBC70)
#define GLBNPBOCNDN_OGCNEEAAJDD_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x15FCBC60)
#define GLBNPBOCNDN_OGCNEEAAJDD_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x15FCBD30)
#define GLBNPBOCNDN_OGCNEEAAJDD_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x15FCBC80)
#define GLBNPBOCNDN_OGCNEEAAJDD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FCBBA0)
#define GLBNPBOCNDN_OGCNEEAAJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15FCBC50)

inline static constexpr unsigned int GLBNPBOCNDN_OGCNEEAAJDD_TypeDefinitionIndex = 86879;

class GLBNPBOCNDN_OGCNEEAAJDD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_OBFJJECGHEL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GLBNPBOCNDN_OGCNEEAAJDD_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}
};
