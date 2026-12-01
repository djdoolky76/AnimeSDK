#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FILAGNIEFCB_LJBIKHHFFBK_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x17ECEB30)
#define FILAGNIEFCB_LJBIKHHFFBK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17ECEB40)
#define FILAGNIEFCB_LJBIKHHFFBK_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x17ECEB50)
#define FILAGNIEFCB_LJBIKHHFFBK_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x17ECEB60)
#define FILAGNIEFCB_LJBIKHHFFBK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17ECE960)
#define FILAGNIEFCB_LJBIKHHFFBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17ECE8B0)
#define FILAGNIEFCB_LJBIKHHFFBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECEAA0)

inline static constexpr unsigned int FILAGNIEFCB_LJBIKHHFFBK_TypeDefinitionIndex = 49460;

class FILAGNIEFCB_LJBIKHHFFBK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* BDLBPFGGDAB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_LJBIKHHFFBK_PBHNDPLMOKE_OFFSET))(this);
	}
};
