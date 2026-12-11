#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelSRP.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SurfelSpawnPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D75D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D75E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D74D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D75D10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelSpawnPass_TypeDefinitionIndex = 47498;

	class SurfelSpawnPass : public ::UnityEngine::Rendering::Universal::SurfelSRP
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x110

		::System::Void _ctor(::UnityEngine::ComputeShader* A635F3C8FF453DD2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS__CTOR_OFFSET))(this, A635F3C8FF453DD2);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* EC4D95323040DB2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_EXECUTEPASS_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C, EC4D95323040DB2B);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
