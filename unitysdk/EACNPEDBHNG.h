#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define EACNPEDBHNG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15BDC7A0)
#define EACNPEDBHNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BDC690)
#define EACNPEDBHNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDCA10)

inline static constexpr unsigned int EACNPEDBHNG_TypeDefinitionIndex = 96552;

class EACNPEDBHNG : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MHGKKBDOFFA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::UnityEngine::UI::Extension::UISlider* MDBKAPMJEML; // 0x38
	::UnityEngine::RectTransform* HBECBIHICJP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ELEGCELNMHP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACNPEDBHNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EACNPEDBHNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACNPEDBHNG_PBHNDPLMOKE_OFFSET))(this);
	}
};
