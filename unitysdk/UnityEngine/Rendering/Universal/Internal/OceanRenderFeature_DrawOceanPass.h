#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_DrawOceanPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DF8B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DF8B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DF9530)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DF7370)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF8A90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_DrawOceanPass_TypeDefinitionIndex = 47787;

	class OceanRenderFeature_DrawOceanPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::ComputeBuffer* _oceanDrawIndirectArgsBuffer; // 0xE0
		::UnityEngine::RenderTexture* _oceanCalmPatchCacheTexture; // 0xE8
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData _oceanRenderData; // 0xF0
		::UnityEngine::ComputeBuffer* _oceanFarDrawIndirectArgsBuffer; // 0x138
		::UnityEngine::ComputeBuffer* _oceanCalmDrawIndirectArgsBuffer; // 0x140
		::UnityEngine::Rendering::ProfilingSampler* _oceanFeatureProfilingSampler; // 0x148
		::UnityEngine::RenderTexture* _oceanFarPatchCacheTexture; // 0x150
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* _settings; // 0x158
		::UnityEngine::RenderTexture* _oceanPatchCacheTexture; // 0x160

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData A7B3CC0245EBB2C3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings*, ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_SETUP_OFFSET))(this, A2EE92131F221271, A7B3CC0245EBB2C3);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_DrawOceanPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_DrawOceanPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
