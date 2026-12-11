#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_TEXTURERESOURCES_NEEDSRELOAD_OFFSET UNITYSDK_OFFSET(0x14E2E910)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_TEXTURERESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2EB00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipelineAsset_TextureResources_TypeDefinitionIndex = 47922;

	class UniversalRenderPipelineAsset_TextureResources : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* blueNoise64LTex; // 0x10
		::UnityEngine::Texture2D* bayerMatrixTex; // 0x18
		::UnityEngine::Texture2D* envBRDFTex; // 0x20
		::UnityEngine::Texture2D* FSRLuminanceBiasLut; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_TEXTURERESOURCES__CTOR_OFFSET))(this);
		}

		::System::Boolean NeedsReload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEASSET_TEXTURERESOURCES_NEEDSRELOAD_OFFSET))(this);
		}
	};
}
