#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KJMCEGDDJHC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18142590)
#define KJMCEGDDJHC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18142630)
#define KJMCEGDDJHC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18142420)
#define KJMCEGDDJHC__CTOR_OFFSET UNITYSDK_OFFSET(0x181427E0)

inline static constexpr unsigned int KJMCEGDDJHC_TypeDefinitionIndex = 55021;

class KJMCEGDDJHC : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMCEGDDJHC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJMCEGDDJHC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMCEGDDJHC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMCEGDDJHC_PBHNDPLMOKE_OFFSET))(this);
	}
};
