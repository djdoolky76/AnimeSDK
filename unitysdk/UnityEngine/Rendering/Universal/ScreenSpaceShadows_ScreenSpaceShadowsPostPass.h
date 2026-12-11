#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14D2D790)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D2D7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D2D920)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2DD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A690)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPostPass_TypeDefinitionIndex = 47261;

	class ScreenSpaceShadows_ScreenSpaceShadowsPostPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::RTHandle** StaticGet_k_CurrentActive()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPostPass_TypeDefinitionIndex)->GetStaticField(0x28A70, 2);
		}
		static ::System::String** StaticGet_m_ProfilerTag()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPostPass_TypeDefinitionIndex)->GetStaticField(0x28A78, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPostPass_TypeDefinitionIndex)->GetStaticField(0x28A80, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS__CCTOR_OFFSET))();
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
