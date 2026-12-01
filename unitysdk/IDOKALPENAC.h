#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IDOKALPENAC_BFNAEDJMEFP_OFFSET UNITYSDK_OFFSET(0x11BA9FD0)
#define IDOKALPENAC_ECPAFCFPNIJ_OFFSET UNITYSDK_OFFSET(0x11BA9FC0)
#define IDOKALPENAC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x11BA9E60)
#define IDOKALPENAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11BA9DC0)
#define IDOKALPENAC__CTOR_OFFSET UNITYSDK_OFFSET(0x11BA9F30)

inline static constexpr unsigned int IDOKALPENAC_TypeDefinitionIndex = 59689;

class IDOKALPENAC : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* _ELGPLGFJPKC_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOKALPENAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDOKALPENAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::RectTransform* ECPAFCFPNIJ()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOKALPENAC_ECPAFCFPNIJ_OFFSET))(this);
	}

	::System::Void BFNAEDJMEFP(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + IDOKALPENAC_BFNAEDJMEFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOKALPENAC_PBHNDPLMOKE_OFFSET))(this);
	}
};
