#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FNEDPKKIPLL_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x134B9500)
#define FNEDPKKIPLL_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x134B94F0)
#define FNEDPKKIPLL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x134B9390)
#define FNEDPKKIPLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x134B92F0)
#define FNEDPKKIPLL__CTOR_OFFSET UNITYSDK_OFFSET(0x134B9460)

inline static constexpr unsigned int FNEDPKKIPLL_TypeDefinitionIndex = 79572;

class FNEDPKKIPLL : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDPKKIPLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNEDPKKIPLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDPKKIPLL_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FNEDPKKIPLL_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDPKKIPLL_HABMNJBCMPD_OFFSET))(this);
	}
};
