#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES_GET_PACKAGEPATH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14C97160)
#define UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES_GET_PACKAGEPATH_OFFSET UNITYSDK_OFFSET(0x14C971B0)
#define UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14C97180)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipelineResources_TypeDefinitionIndex = 54229;

	class RenderPipelineResources : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES__CTOR_OFFSET))(this);
		}

		::System::String* get_packagePath_Internal()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES_GET_PACKAGEPATH_INTERNAL_OFFSET))(this);
		}

		::System::String* get_packagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINERESOURCES_GET_PACKAGEPATH_OFFSET))(this);
		}
	};
}
