#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZCullingPass; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZDebugViewPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAA8C350)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0xAA8C430)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAA8C5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xAA8C2A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xAA8C660)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RENDERDEBUGHANDLES_OFFSET UNITYSDK_OFFSET(0xAA8B920)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_SETUP_OFFSET UNITYSDK_OFFSET(0xAA8B730)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA8CA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0xAA8C210)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0xAA8CA80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0xAA8CA90)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZDebugViewPass_TypeDefinitionIndex = 3965;

	class BuildHizMipsFeature_HiZDebugViewPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::String** StaticGet_PassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass_TypeDefinitionIndex)->GetStaticField(0xAEB0, 2);
		}
		static ::System::Boolean* StaticGet_k_EnableDebugView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass_TypeDefinitionIndex)->GetStaticField(0x791C, 1);
		}
		::UnityEngine::Material* m_DebugViewMat; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZCullingPass* m_HizCullingPass; // 0xF0

		::System::Void _ctor(::System::String* BB8014CF68A121E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS__CTOR_OFFSET))(this, BB8014CF68A121E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderingData& EBA67DAD27E7B9CD, ::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::Shader* EA17EDE7DDA38FDC, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZCullingPass* A34CDE4ECFF5CCED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Shader*, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZCullingPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_SETUP_OFFSET))(this, EBA67DAD27E7B9CD, F53A1B63590F1756, EA17EDE7DDA38FDC, A34CDE4ECFF5CCED);
		}

		static ::System::Void RenderDebugHandles(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RENDERDEBUGHANDLES_OFFSET))(BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData*, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void __iFixBaseProxy_OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___IFIXBASEPROXY_ONCAMERASETUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
