#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IBAHCEGDCOM_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17410950)
#define IBAHCEGDCOM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17410960)
#define IBAHCEGDCOM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x174107F0)
#define IBAHCEGDCOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17410750)
#define IBAHCEGDCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x174108C0)

inline static constexpr unsigned int IBAHCEGDCOM_TypeDefinitionIndex = 51874;

class IBAHCEGDCOM : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAHCEGDCOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBAHCEGDCOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAHCEGDCOM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + IBAHCEGDCOM_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBAHCEGDCOM_IKEEEOJDOLH_OFFSET))(this);
	}
};
