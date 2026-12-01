#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKDOPLEELIO_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x15612D70)
#define IKDOPLEELIO_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x15612D80)
#define IKDOPLEELIO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15612C10)
#define IKDOPLEELIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15612B70)
#define IKDOPLEELIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15612CE0)

inline static constexpr unsigned int IKDOPLEELIO_TypeDefinitionIndex = 60715;

class IKDOPLEELIO : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDOPLEELIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDOPLEELIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDOPLEELIO_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IKDOPLEELIO_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDOPLEELIO_PBHNDPLMOKE_OFFSET))(this);
	}
};
