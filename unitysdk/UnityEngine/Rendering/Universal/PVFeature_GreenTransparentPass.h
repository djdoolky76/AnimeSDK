#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E150F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E15100)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E150E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E15550)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E124C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenTransparentPass_TypeDefinitionIndex = 47850;

	class PVFeature_GreenTransparentPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_ShaderTags()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenTransparentPass_TypeDefinitionIndex)->GetStaticField(0x29760, 2);
		}
		::System::UInt32 _renderingLayer; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::System::UInt32 F5B5CB20B4410451)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_SETUP_OFFSET))(this, F5B5CB20B4410451);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
