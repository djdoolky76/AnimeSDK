#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define HFPNGCAEOBJ_CGCIDDNFCFP_OFFSET UNITYSDK_OFFSET(0x1A3F4000)
#define HFPNGCAEOBJ_DPMFGBMGOAJ_OFFSET UNITYSDK_OFFSET(0x1A3F3FE0)
#define HFPNGCAEOBJ_HHPPEMOIEKH_OFFSET UNITYSDK_OFFSET(0x1A3F4010)
#define HFPNGCAEOBJ_LCHHJKGOELB_OFFSET UNITYSDK_OFFSET(0x1A3F3FF0)
#define HFPNGCAEOBJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1A3F3E10)
#define HFPNGCAEOBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3F3D60)
#define HFPNGCAEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F3F50)

inline static constexpr unsigned int HFPNGCAEOBJ_TypeDefinitionIndex = 43692;

class HFPNGCAEOBJ : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::Transform* _BDEIJHEFNIP_k__BackingField; // 0x28
	::UnityEngine::Transform* _DHNNBLNLHGG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::Transform* DPMFGBMGOAJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_DPMFGBMGOAJ_OFFSET))(this);
	}

	::UnityEngine::Transform* LCHHJKGOELB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_LCHHJKGOELB_OFFSET))(this);
	}

	::System::Void CGCIDDNFCFP(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_CGCIDDNFCFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HHPPEMOIEKH(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HFPNGCAEOBJ_HHPPEMOIEKH_OFFSET))(this, HNKPIJBBEMN);
	}
};
