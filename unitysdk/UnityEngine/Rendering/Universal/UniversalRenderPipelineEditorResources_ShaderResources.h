#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEEDITORRESOURCES_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61FE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipelineEditorResources_ShaderResources_TypeDefinitionIndex = 48045;

	class UniversalRenderPipelineEditorResources_ShaderResources : public ::System::Object
	{
	public:
		::UnityEngine::Shader* terrainDetailLitPS; // 0x10
		::UnityEngine::Shader* terrainDetailGrassPS; // 0x18
		::UnityEngine::Shader* terrainDetailGrassBillboardPS; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEEDITORRESOURCES_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
