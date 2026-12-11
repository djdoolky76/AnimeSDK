#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationStreamingPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationResourceAllocator; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2EBED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0xD2EC900)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD2ECA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xD2EC850)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xD2ECB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RENDER_OFFSET UNITYSDK_OFFSET(0xD2EC340)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0xD2EB360)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2EC330)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0xD2EA830)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xD2ED020)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xD2ED030)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationStreamingPass_TypeDefinitionIndex = 17992;

	class GPUVegetationFeature_VegetationStreamingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::String** StaticGet_PassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationStreamingPass_TypeDefinitionIndex)->GetStaticField(0x10AC8, 2);
		}
		::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* m_PassSettings; // 0xE0
		::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* m_GfxRsc; // 0xE8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xF0
		::System::Int32 m_DebugInstancingKernel; // 0xF8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS__CTOR_OFFSET))(this, BB8014CF68A121E0);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderingData& EBA67DAD27E7B9CD, ::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* EAC7CE4173BDF4B2, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* AB88B6279CDCC873)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator*, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_SETUP_OFFSET))(this, EBA67DAD27E7B9CD, F53A1B63590F1756, EAC7CE4173BDF4B2, AB88B6279CDCC873);
		}

		static ::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RENDER_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData*, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void __iFixBaseProxy_OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
