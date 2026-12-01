#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }

#define BLGKIBFFFMM_BECKMEOFNOK_OFFSET UNITYSDK_OFFSET(0x18347630)
#define BLGKIBFFFMM_BKIPOFNDIKP_OFFSET UNITYSDK_OFFSET(0x18347660)
#define BLGKIBFFFMM_BNHDHJCGDLE_OFFSET UNITYSDK_OFFSET(0x18347640)
#define BLGKIBFFFMM_CKDIKDHHCBD_OFFSET UNITYSDK_OFFSET(0x18347670)
#define BLGKIBFFFMM_HDCDIKAMBGO_OFFSET UNITYSDK_OFFSET(0x18347680)
#define BLGKIBFFFMM_HIGOOJAIDFG_OFFSET UNITYSDK_OFFSET(0x18347650)
#define BLGKIBFFFMM_IFJJNJGMMLN_OFFSET UNITYSDK_OFFSET(0x183476A0)
#define BLGKIBFFFMM_KJDNEFPPHJM_OFFSET UNITYSDK_OFFSET(0x18347690)
#define BLGKIBFFFMM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18347390)
#define BLGKIBFFFMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183472A0)
#define BLGKIBFFFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x183475A0)

inline static constexpr unsigned int BLGKIBFFFMM_TypeDefinitionIndex = 50751;

class BLGKIBFFFMM : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::Camera* _BHLIKOEFMFP_k__BackingField; // 0x28
	::UnityEngine::Transform* _BKBBJMBIIPE_k__BackingField; // 0x30
	::UnityEngine::RectTransform* _NODEACDJLEM_k__BackingField; // 0x38
	::UnityEngine::Rendering::Volume* _LKGJAHLACMM_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BECKMEOFNOK(::UnityEngine::Camera* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_BECKMEOFNOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Camera* BNHDHJCGDLE()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_BNHDHJCGDLE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HIGOOJAIDFG(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_HIGOOJAIDFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* BKIPOFNDIKP()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_BKIPOFNDIKP_OFFSET))(this);
	}

	::System::Void CKDIKDHHCBD(::UnityEngine::Rendering::Volume* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_CKDIKDHHCBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* HDCDIKAMBGO()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_HDCDIKAMBGO_OFFSET))(this);
	}

	::System::Void KJDNEFPPHJM(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_KJDNEFPPHJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Rendering::Volume* IFJJNJGMMLN()
	{
		return ((::UnityEngine::Rendering::Volume*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGKIBFFFMM_IFJJNJGMMLN_OFFSET))(this);
	}
};
