#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CEDEKOBLPEB_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1B5925D0)
#define CEDEKOBLPEB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1B5925C0)
#define CEDEKOBLPEB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1B592460)
#define CEDEKOBLPEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B5923C0)
#define CEDEKOBLPEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B592530)

inline static constexpr unsigned int CEDEKOBLPEB_TypeDefinitionIndex = 86463;

class CEDEKOBLPEB : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEKOBLPEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEDEKOBLPEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEKOBLPEB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEKOBLPEB_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + CEDEKOBLPEB_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
