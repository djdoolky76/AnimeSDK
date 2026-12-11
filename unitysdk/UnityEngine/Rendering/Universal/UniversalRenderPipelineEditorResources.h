#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineEditorResources_MaterialResources; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineEditorResources_ShaderResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEEDITORRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61FB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipelineEditorResources_TypeDefinitionIndex = 48047;

	class UniversalRenderPipelineEditorResources : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineEditorResources_ShaderResources* shaders; // 0x18
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineEditorResources_MaterialResources* materials; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEEDITORRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
