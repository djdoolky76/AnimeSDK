#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class SkyDomeCloudPass_PassData; }
namespace UnityEngine::Rendering::Universal { class SkyDomeCloudPass_PassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D1A5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D19D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D19FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D1A5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1A5F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyDomeCloudPass_TypeDefinitionIndex = 47207;

	class SkyDomeCloudPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassSettings* _settings; // 0xE0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _loadSingle; // 0xE8
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _storeSingle; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _loads; // 0xF8
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _stores; // 0x100
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _cloudShaderTagIds; // 0x108
		::UnityEngine::LayerMask layerMask; // 0x110
		::System::UInt32 renderingLayerMask; // 0x114

		::System::Void _ctor(::UnityEngine::LayerMask A0B637322D792280, ::System::UInt32 BF1C172DE4895591, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::System::UInt32, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS__CTOR_OFFSET))(this, A0B637322D792280, BF1C172DE4895591, E69733F733EB6B08);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
