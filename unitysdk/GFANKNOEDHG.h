#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define GFANKNOEDHG_CGCIDDNFCFP_OFFSET UNITYSDK_OFFSET(0x13B89490)
#define GFANKNOEDHG_DPMFGBMGOAJ_OFFSET UNITYSDK_OFFSET(0x13B89460)
#define GFANKNOEDHG_HHPPEMOIEKH_OFFSET UNITYSDK_OFFSET(0x13B89470)
#define GFANKNOEDHG_LCHHJKGOELB_OFFSET UNITYSDK_OFFSET(0x13B89480)
#define GFANKNOEDHG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13B89290)
#define GFANKNOEDHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B891E0)
#define GFANKNOEDHG__CTOR_OFFSET UNITYSDK_OFFSET(0x13B893D0)

inline static constexpr unsigned int GFANKNOEDHG_TypeDefinitionIndex = 77388;

class GFANKNOEDHG : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::Transform* _BDEIJHEFNIP_k__BackingField; // 0x28
	::UnityEngine::Transform* _DHNNBLNLHGG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANKNOEDHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFANKNOEDHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* DPMFGBMGOAJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANKNOEDHG_DPMFGBMGOAJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANKNOEDHG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HHPPEMOIEKH(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GFANKNOEDHG_HHPPEMOIEKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* LCHHJKGOELB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANKNOEDHG_LCHHJKGOELB_OFFSET))(this);
	}

	::System::Void CGCIDDNFCFP(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GFANKNOEDHG_CGCIDDNFCFP_OFFSET))(this, HNKPIJBBEMN);
	}
};
