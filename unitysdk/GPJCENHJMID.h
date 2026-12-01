#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class PathGuide; }

#define GPJCENHJMID_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x13BB0570)
#define GPJCENHJMID_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x13BB0560)
#define GPJCENHJMID_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13BB0400)
#define GPJCENHJMID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BB0360)
#define GPJCENHJMID__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB04D0)

inline static constexpr unsigned int GPJCENHJMID_TypeDefinitionIndex = 50291;

class GPJCENHJMID : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::PathGuide* _OFGPJEKADJN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJCENHJMID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPJCENHJMID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::PathGuide* IKEEEOJDOLH()
	{
		return ((::UnityEngine::UI::Extension::PathGuide*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJCENHJMID_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::UI::Extension::PathGuide* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::PathGuide*))((::PBYTE)hIl2Cpp + GPJCENHJMID_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJCENHJMID_PBHNDPLMOKE_OFFSET))(this);
	}
};
