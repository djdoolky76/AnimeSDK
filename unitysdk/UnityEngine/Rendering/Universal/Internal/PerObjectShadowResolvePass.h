#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadowsSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_ADDPEROBJECTSHADOWRESOLVEPASSTOGRAPH_OFFSET UNITYSDK_OFFSET(0x14EB05B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EB12B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EB12F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_LOADMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB0440)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EB0590)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EB13F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB0540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB1300)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowResolvePass_TypeDefinitionIndex = 48250;

	class PerObjectShadowResolvePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_UpsamplePropertyBlock()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_TypeDefinitionIndex)->GetStaticField(0x29CB8, 2);
		}
		static ::System::Int32* StaticGet__BlitTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_TypeDefinitionIndex)->GetStaticField(0xBE54, 1);
		}
		static ::System::Int32* StaticGet__BlitScaleBiasID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_TypeDefinitionIndex)->GetStaticField(0xBE58, 1);
		}
		static ::System::Int32* StaticGet_UpsamplePass()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_TypeDefinitionIndex)->GetStaticField(0xBE5C, 1);
		}
		static ::System::Int32* StaticGet__BlitTexture_TexelSizeID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PerObjectShadowResolvePass_TypeDefinitionIndex)->GetStaticField(0xBE60, 1);
		}
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE0
		::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* m_Settings; // 0xE8
		::UnityEngine::Material* m_UpsampleMaterial; // 0xF0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* m_PerObjectShadowResolveShaderRef; // 0xF8
		::UnityEngine::Rendering::RTHandle* m_AtlasHandle; // 0x100
		::UnityEngine::Material* m_Material; // 0x108

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS__CTOR_OFFSET))(this);
		}

		::System::Boolean LoadMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_LOADMATERIAL_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void AddPerObjectShadowResolvePassToGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_ADDPEROBJECTSHADOWRESOLVEPASSTOGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* A2EE92131F221271, ::UnityEngine::Material* E2BA1100628FCB43)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_SETUP_OFFSET))(this, A2EE92131F221271, E2BA1100628FCB43);
		}
	};
}
