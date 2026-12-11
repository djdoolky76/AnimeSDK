#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class ScatterBlurFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class ScatterBlurFeature_ScatterBlurPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0xADB4F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0xADB6270)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xADB4FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0xADB5090)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xADB5130)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_SETUP_OFFSET UNITYSDK_OFFSET(0xADB4E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xADB6C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS__CTOR_OFFSET UNITYSDK_OFFSET(0xADB4B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_CONFIGURE_OFFSET UNITYSDK_OFFSET(0xADB6C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0xADB6C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xADB6C90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScatterBlurFeature_ScatterBlurPass_TypeDefinitionIndex = 5196;

	class ScatterBlurFeature_ScatterBlurPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet__sampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScatterBlurFeature_ScatterBlurPass_TypeDefinitionIndex)->GetStaticField(0xB370, 2);
		}
		::UnityEngine::Rendering::Universal::ScatterBlurFeature_PassSettings* _settings; // 0xE0
		::UnityEngine::Material* _material; // 0xE8

		::System::Void _ctor(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS__CTOR_OFFSET))(this, B81365029BF3C26C, B8B1813F1C13E239);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::ScatterBlurFeature_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScatterBlurFeature_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::ScatterBlurFeature_ScatterBlurPass_PassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScatterBlurFeature_ScatterBlurPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS_EXECUTE_1_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_Configure(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE, ::UnityEngine::RenderTextureDescriptor E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_CONFIGURE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_FRAMECLEANUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
