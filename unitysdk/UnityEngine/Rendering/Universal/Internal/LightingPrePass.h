#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class LightingPrePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14EA0380)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EA0270)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EA0A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EA07D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EA02E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA0280)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LightingPrePass_TypeDefinitionIndex = 48229;

	class LightingPrePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>** StaticGet_s_LoadActions2()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>**)Il2CppClass::FromTypeDefinitionIndex(LightingPrePass_TypeDefinitionIndex)->GetStaticField(0x29C90, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_s_ColorTargets2()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(LightingPrePass_TypeDefinitionIndex)->GetStaticField(0x29C98, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>** StaticGet_s_StoreActions2()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>**)Il2CppClass::FromTypeDefinitionIndex(LightingPrePass_TypeDefinitionIndex)->GetStaticField(0x29CA0, 2);
		}
		::UnityEngine::Material* _material; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::LocalKeyword _additionalCookiesKeyword; // 0xF0
		::System::Boolean _directionMode; // 0x108

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent A3DA064097170586)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS__CTOR_OFFSET))(this, A3DA064097170586);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS__CCTOR_OFFSET))();
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void Execute_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::LightingPrePass_PassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::Internal::LightingPrePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_EXECUTE_1_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void Setup(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean FDDA8B21DBA4B0BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_SETUP_OFFSET))(this, B81365029BF3C26C, FDDA8B21DBA4B0BF);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
