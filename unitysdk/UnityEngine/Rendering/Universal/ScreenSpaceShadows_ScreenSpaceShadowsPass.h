#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadowsSettings; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_CREATEFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x14D2AEF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D2A8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D2B980)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_GETCASCADEDITHERPARAMS_OFFSET UNITYSDK_OFFSET(0x14D2B180)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_INITPASSDATA_OFFSET UNITYSDK_OFFSET(0x14D2BE00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_ISMOBILERENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x14D2AD90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D2B710)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D2C0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_SETSHADOWQUALITYKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14D2B340)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D2AD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2D220)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A660)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex = 47258;

	class ScreenSpaceShadows_ScreenSpaceShadowsPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0x28A60, 2);
		}
		static ::System::String** StaticGet_m_ProfilerTag()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0x28A68, 2);
		}
		static ::System::Int32* StaticGet_CascadeDitherParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0xB028, 1);
		}
		static ::System::Int32* StaticGet_ScreenSpaceShadowMapTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0xB02C, 1);
		}
		static ::System::Int32* StaticGet_ResolveOffsetID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0xB030, 1);
		}
		static ::System::Int32* StaticGet_CameraStencilTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0xB034, 1);
		}
		static ::System::Int32* StaticGet_PCSSParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass_TypeDefinitionIndex)->GetStaticField(0xB038, 1);
		}
		::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* _settings; // 0xE0
		::UnityEngine::Material* m_Material; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_RenderTarget; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Mesh* CreateFullscreenMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_CREATEFULLSCREENMESH_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Setup(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* A2EE92131F221271)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_SETUP_OFFSET))(this, B81365029BF3C26C, A2EE92131F221271);
		}

		static ::System::Boolean IsMobileRenderPipeline()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_ISMOBILERENDERPIPELINE_OFFSET))();
		}

		::UnityEngine::Vector4 GetCascadeDitherParams(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_GETCASCADEDITHERPARAMS_OFFSET))(this, F8200853BC1864A9);
		}

		static ::System::Void SetShadowQualityKeywords(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean AE8F7F386EFE3F68, ::System::Boolean A247E382636FD616, ::UnityEngine::Rendering::Universal::SoftShadowFilter F4B42462955DED5B, ::UnityEngine::Rendering::Universal::SoftShadowQuality A799A469D2518FF0)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::Universal::SoftShadowFilter, ::UnityEngine::Rendering::Universal::SoftShadowQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_SETSHADOWQUALITYKEYWORDS_OFFSET))(BA7C6ED53DB25D8F, AE8F7F386EFE3F68, A247E382636FD616, F4B42462955DED5B, A799A469D2518FF0);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void InitPassData(::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData*& AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData*&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_INITPASSDATA_OFFSET))(this, AB574096EC6CB492, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
