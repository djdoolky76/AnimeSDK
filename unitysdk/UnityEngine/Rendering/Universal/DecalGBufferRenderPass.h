#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class DecalDrawGBufferSystem; }
namespace UnityEngine::Rendering::Universal { class DecalGBufferRenderPass_PassData; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14F11A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14F11710)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14F12050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14F12120)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F12AF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalGBufferRenderPass_TypeDefinitionIndex = 48454;

	class DecalGBufferRenderPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::DecalDrawGBufferSystem* m_DrawSystem; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* m_Settings; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* m_GBufferHandles; // 0xF8
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0x100
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x108

		::System::Void _ctor(::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::DecalDrawGBufferSystem* F4EE90E912F13668)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings*, ::UnityEngine::Rendering::Universal::DecalDrawGBufferSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS__CTOR_OFFSET))(this, A2EE92131F221271, F4EE90E912F13668);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::DecalGBufferRenderPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalGBufferRenderPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
