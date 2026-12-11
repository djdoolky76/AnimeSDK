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
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting_IndirectLightingPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14E791D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E79F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E791E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E791F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E79200)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E791C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E7AAF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E790A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_IndirectLightingPass_TypeDefinitionIndex = 48134;

	class IndirectLighting_IndirectLightingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet__SHBid()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass_TypeDefinitionIndex)->GetStaticField(0x29910, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_sampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass_TypeDefinitionIndex)->GetStaticField(0x29918, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet__SHAid()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass_TypeDefinitionIndex)->GetStaticField(0x29920, 2);
		}
		static ::System::Int32* StaticGet__SHCid()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass_TypeDefinitionIndex)->GetStaticField(0xBA88, 1);
		}
		::UnityEngine::Material* m_Material; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_PassSettings* m_Settings; // 0xE8

		::System::Void _ctor(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS__CTOR_OFFSET))(this, B81365029BF3C26C, B8B1813F1C13E239);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::IndirectLighting_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::IndirectLighting_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectLightingPass_PassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectLightingPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS_EXECUTE_1_OFFSET))(AB574096EC6CB492, EFF8DE3240CAF48C);
		}
	};
}
