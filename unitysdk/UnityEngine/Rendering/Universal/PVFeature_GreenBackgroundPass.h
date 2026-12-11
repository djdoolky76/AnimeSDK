#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class PVFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E136E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E136F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E11F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E14230)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E123C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenBackgroundPass_TypeDefinitionIndex = 47844;

	class PVFeature_GreenBackgroundPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_GBufferShaderTags()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenBackgroundPass_TypeDefinitionIndex)->GetStaticField(0x29730, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_ForwardShaderTags()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenBackgroundPass_TypeDefinitionIndex)->GetStaticField(0x29738, 2);
		}
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _characterShaderTagIds; // 0xE0
		::UnityEngine::Rendering::Universal::PVFeature_PassSettings* _settings; // 0xE8
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _characterOutlineShaderTagIds; // 0xF0
		::UnityEngine::Material* _material; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::PVFeature_PassSettings* A2EE92131F221271, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PVFeature_PassSettings*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_SETUP_OFFSET))(this, A2EE92131F221271, B81365029BF3C26C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
