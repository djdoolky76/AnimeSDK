#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class ReflectionForwardOpaqueFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D68E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D68E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D68CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D692B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68DD0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_TypeDefinitionIndex = 47472;

	class ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagForward()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_TypeDefinitionIndex)->GetStaticField(0xAF20, 1);
		}
		::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_PassSettings* m_Settings; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0xF0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent B2D1BE83F8F9ED78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS__CTOR_OFFSET))(this, B2D1BE83F8F9ED78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
