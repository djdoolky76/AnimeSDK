#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define GFPFFOMLLKL_CFKPNLKONGI_OFFSET UNITYSDK_OFFSET(0x804C80)
#define GFPFFOMLLKL_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x16837FD0)
#define GFPFFOMLLKL_FCDOCKCPLFK_OFFSET UNITYSDK_OFFSET(0x168375C0)
#define GFPFFOMLLKL_HFHGLNMDPHO_OFFSET UNITYSDK_OFFSET(0x804CE0)
#define GFPFFOMLLKL_PHLAOLOCCAM_OFFSET UNITYSDK_OFFSET(0x804CB0)
#define GFPFFOMLLKL__CTOR_OFFSET UNITYSDK_OFFSET(0x804C70)

inline static constexpr unsigned int GFPFFOMLLKL_TypeDefinitionIndex = 47867;

struct alignas(4) GFPFFOMLLKL
{
	::UnityEngine::Matrix4x4 PJEJPKPPOEM; // 0x10
	::UnityEngine::Matrix4x4 LDPAAKMKFJO; // 0x50
	::UnityEngine::Rect PLOMGDLCLAC; // 0x90
	::UnityEngine::Plane ILPGLNAEMKN; // 0xA0
	::UnityEngine::Plane NDFLCOLHHLI; // 0xB0
	::UnityEngine::Plane DNJFKADMJEL; // 0xC0
	::UnityEngine::Plane FNMLHCELLHH; // 0xD0
	::UnityEngine::Plane PPKEOCLBBPI; // 0xE0
	::UnityEngine::Plane DHJPGENABDP; // 0xF0

	::System::Void _ctor(::UnityEngine::Camera* LPCGOFLANME, ::Il2CppArray<::UnityEngine::Plane>* KIBMFEMEAID)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + GFPFFOMLLKL__CTOR_OFFSET))(this, LPCGOFLANME, KIBMFEMEAID);
	}

	static ::System::Boolean FCDOCKCPLFK(::UnityEngine::Plane HLDNBFOIADE, ::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::System::Boolean(*)(::UnityEngine::Plane, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + GFPFFOMLLKL_FCDOCKCPLFK_OFFSET))(HLDNBFOIADE, MIJLKKJLKDH);
	}

	::System::Boolean CFKPNLKONGI(::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + GFPFFOMLLKL_CFKPNLKONGI_OFFSET))(this, MIJLKKJLKDH);
	}

	::System::Boolean PHLAOLOCCAM(::UnityEngine::Vector3 NIDIPFPEPPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GFPFFOMLLKL_PHLAOLOCCAM_OFFSET))(this, NIDIPFPEPPK);
	}

	/*
	static ::GFPFFOMLLKL DHGHOPNNBIE(::UnityEngine::Camera* LPCGOFLANME, ::Il2CppArray<::UnityEngine::Plane>* EBKGGGDEHMD)
	{
		return ((::GFPFFOMLLKL(*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + GFPFFOMLLKL_DHGHOPNNBIE_OFFSET))(LPCGOFLANME, EBKGGGDEHMD);
	}
	*/

	::UnityEngine::Vector2 HFHGLNMDPHO(::UnityEngine::RectTransform* IHLDAGIKMKN, ::UnityEngine::Camera* CEANMDICDHK, ::UnityEngine::Vector3 NIDIPFPEPPK)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GFPFFOMLLKL_HFHGLNMDPHO_OFFSET))(this, IHLDAGIKMKN, CEANMDICDHK, NIDIPFPEPPK);
	}
};
