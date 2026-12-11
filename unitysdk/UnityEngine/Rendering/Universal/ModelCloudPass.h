#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ModelCloudFeature_CloudResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class ModelCloudPass_PassData; }
namespace UnityEngine::Rendering::Universal { class ModelCloudPass_PassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D5C6C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D5B440)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14D5E240)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D5B450)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D4E990)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EA90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ModelCloudPass_TypeDefinitionIndex = 47431;

	class ModelCloudPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Material* _mergeMaterial; // 0xE0
		::UnityEngine::Rendering::Universal::ModelCloudPass_PassSettings* _settings; // 0xE8
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _storeSingle; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _loads; // 0xF8
		::UnityEngine::Material* _cloudScreenSpaceMaterial; // 0x100
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _loadSingle; // 0x108
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _stores; // 0x110
		::System::UInt32 renderingLayerMask; // 0x118
		::UnityEngine::LayerMask layerMask; // 0x11C
		::UnityEngine::Rendering::Universal::ModelCloudFeature_CloudResolution _resolution; // 0x120

		::System::Void _ctor(::UnityEngine::LayerMask A0B637322D792280, ::System::UInt32 BF1C172DE4895591, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::System::UInt32, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS__CTOR_OFFSET))(this, A0B637322D792280, BF1C172DE4895591, E69733F733EB6B08);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::ModelCloudPass_PassSettings* A2EE92131F221271, ::UnityEngine::Material* BD6A841E0BD297A4, ::UnityEngine::Material* BD5424C87BA19B98, ::UnityEngine::Rendering::Universal::ModelCloudFeature_CloudResolution F264046D71218D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ModelCloudPass_PassSettings*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::ModelCloudFeature_CloudResolution))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_SETUP_OFFSET))(this, A2EE92131F221271, BD6A841E0BD297A4, BD5424C87BA19B98, F264046D71218D25);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::ModelCloudPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ModelCloudPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
