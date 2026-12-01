#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireBakedSdfAsset; }
namespace UnityEngine { class Mesh; }

#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ENSUREPREVIEW_OFFSET UNITYSDK_OFFSET(0x1D7397D0)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_GET_ISBAKED_OFFSET UNITYSDK_OFFSET(0x1D739030)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_INVALIDATEPREVIEW_OFFSET UNITYSDK_OFFSET(0x1D739320)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D7396B0)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D739340)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1D739EE0)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D739330)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_RELEASEPREVIEW_OFFSET UNITYSDK_OFFSET(0x1D739460)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_TRYRESOLVE_OFFSET UNITYSDK_OFFSET(0x1D739290)
#define NAPFIRE_NAPFIREBAKEDSDFCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D73A740)

namespace NapFire
{
	inline static constexpr unsigned int NapFireBakedSdfCollider_TypeDefinitionIndex = 18105;

	class NapFireBakedSdfCollider : public ::NapFire::NapFireTool
	{
	public:
		::NapFire::NapFireBakedSdfAsset* BakedSdf; // 0x18
		::System::Single Friction; // 0x20
		::System::Boolean InvertSdf; // 0x24
		::System::Boolean Preview; // 0x25
		::System::Boolean ShowColliderVolume; // 0x26
		::System::Byte _padding0[0x1];
		::System::Single CollisionScale; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Mesh* previewMesh; // 0x30
		::NapFire::NapFireBakedSdfAsset* previewSource; // 0x38
		::System::Boolean previewIsDirty; // 0x40
		::System::Byte _padding2[0x3];
		::System::Int32 previewVersion; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsBaked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_GET_ISBAKED_OFFSET))(this);
		}

		::System::Boolean TryResolve(::UnityEngine::Vector3& position, ::UnityEngine::Vector3& scale)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_TRYRESOLVE_OFFSET))(this, position, scale);
		}

		::System::Void InvalidatePreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_INVALIDATEPREVIEW_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ReleasePreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_RELEASEPREVIEW_OFFSET))(this);
		}

		::UnityEngine::Mesh* EnsurePreview()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ENSUREPREVIEW_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREBAKEDSDFCOLLIDER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
