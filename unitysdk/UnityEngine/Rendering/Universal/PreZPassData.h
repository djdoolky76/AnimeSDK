#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugVertexHeatmap_PassData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class PreZPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14ECA240)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PreZPassData_TypeDefinitionIndex = 48301;

	class PreZPassData
	{
	public:
		::UnityEngine::Rendering::Universal::PreZPass* pass; // 0x40
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* gbuffer; // 0x48
		::UnityEngine::Rendering::RenderTargetBinding rtBinding; // 0x50
		::UnityEngine::Material* clearMaterial; // 0xA8
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0xB0
		::System::Int32 gbufferSliceCount; // 0x558
		::System::Boolean useMainLightShadows; // 0x55C
		::System::Boolean useAdditionalLightShadows; // 0x55D
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalLightsShadowmapTexture; // 0x560
		::UnityEngine::Rendering::Universal::DebugVertexHeatmap_PassData vertexHeatmapData; // 0x568
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x570
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainLightShadowmapTexture; // 0x578

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
