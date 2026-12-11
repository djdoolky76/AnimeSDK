#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class CachedShadowmapResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES_GET_SHADOWMAPRESOURCES_OFFSET UNITYSDK_OFFSET(0x14D30490)
#define UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES_SET_SHADOWMAPRESOURCES_OFFSET UNITYSDK_OFFSET(0x14D30480)
#define UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D20DB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int FrameResourceCaches_TypeDefinitionIndex = 47269;

	class FrameResourceCaches : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::CachedShadowmapResources* _shadowmapResources_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES__CTOR_OFFSET))(this);
		}

		::System::Void set_shadowmapResources(::UnityEngine::Rendering::Universal::CachedShadowmapResources* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CachedShadowmapResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES_SET_SHADOWMAPRESOURCES_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::CachedShadowmapResources* get_shadowmapResources()
		{
			return ((::UnityEngine::Rendering::Universal::CachedShadowmapResources*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FRAMERESOURCECACHES_GET_SHADOWMAPRESOURCES_OFFSET))(this);
		}
	};
}
