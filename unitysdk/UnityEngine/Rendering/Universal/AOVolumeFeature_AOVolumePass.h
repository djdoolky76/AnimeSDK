#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class AOVolumeFeature_AOVolumePass_PassData; }
namespace UnityEngine::Rendering::Universal { class AOVolumeFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D97830)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D973C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D973D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D971F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D97380)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AOVolumeFeature_AOVolumePass_TypeDefinitionIndex = 47578;

	class AOVolumeFeature_AOVolumePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::AOVolumeFeature_PassSettings* _settings; // 0xE0
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _shaderTags; // 0xE8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::AOVolumeFeature_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AOVolumeFeature_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::AOVolumeFeature_AOVolumePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::AOVolumeFeature_AOVolumePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}
	};
}
