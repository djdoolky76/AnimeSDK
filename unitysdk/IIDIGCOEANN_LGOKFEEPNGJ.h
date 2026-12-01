#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IIDIGCOEANN_LGOKFEEPNGJ_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x19D11C40)
#define IIDIGCOEANN_LGOKFEEPNGJ_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x19D11C20)
#define IIDIGCOEANN_LGOKFEEPNGJ_NBFPMIOGCHG_OFFSET UNITYSDK_OFFSET(0x19D11C30)
#define IIDIGCOEANN_LGOKFEEPNGJ_OBFJJECGHEL_OFFSET UNITYSDK_OFFSET(0x19D11C50)
#define IIDIGCOEANN_LGOKFEEPNGJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19D11A50)
#define IIDIGCOEANN_LGOKFEEPNGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D119A0)
#define IIDIGCOEANN_LGOKFEEPNGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19D11B90)

inline static constexpr unsigned int IIDIGCOEANN_LGOKFEEPNGJ_TypeDefinitionIndex = 47201;

class IIDIGCOEANN_LGOKFEEPNGJ : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* JIFADKFCFHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FDKPIMGPCNF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void NBFPMIOGCHG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_NBFPMIOGCHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBFJJECGHEL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIGCOEANN_LGOKFEEPNGJ_OBFJJECGHEL_OFFSET))(this);
	}
};
