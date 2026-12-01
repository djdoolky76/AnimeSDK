#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BLCMENCNCIE_BFNAEDJMEFP_OFFSET UNITYSDK_OFFSET(0x174775B0)
#define BLCMENCNCIE_ECPAFCFPNIJ_OFFSET UNITYSDK_OFFSET(0x174775C0)
#define BLCMENCNCIE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17477450)
#define BLCMENCNCIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x174773B0)
#define BLCMENCNCIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17477520)

inline static constexpr unsigned int BLCMENCNCIE_TypeDefinitionIndex = 53427;

class BLCMENCNCIE : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* _ELGPLGFJPKC_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCMENCNCIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLCMENCNCIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCMENCNCIE_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BFNAEDJMEFP(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BLCMENCNCIE_BFNAEDJMEFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* ECPAFCFPNIJ()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCMENCNCIE_ECPAFCFPNIJ_OFFSET))(this);
	}
};
