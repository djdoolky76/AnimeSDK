#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_EXECUTEWITHSCREENSPACESHADOWUPSAMPLE_OFFSET UNITYSDK_OFFSET(0x14E20BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E214A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E214B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E21490)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E213F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingPass_TypeDefinitionIndex = 47887;

	class MobileDeferredShadingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* m_GBufferData; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void ExecuteWithScreenSpaceShadowUpsample(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Rendering::AttachmentDescriptor E63983EEEE8CD49D, ::UnityEngine::Rendering::AttachmentDescriptor ADD8C6054A459B68)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::AttachmentDescriptor, ::UnityEngine::Rendering::AttachmentDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_EXECUTEWITHSCREENSPACESHADOWUPSAMPLE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C, BA7C6ED53DB25D8F, A3E33A54D93E6797, FD358CE667466C93, E63983EEEE8CD49D, ADD8C6054A459B68);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E7D9129CAB425F05)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_SETUP_OFFSET))(this, E7D9129CAB425F05);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
