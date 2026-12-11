#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelSRP.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SurfelCleanUpPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14DF69D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DF66B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14DF65E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF6570)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelCleanUpPass_TypeDefinitionIndex = 47783;

	class SurfelCleanUpPass : public ::UnityEngine::Rendering::Universal::SurfelSRP
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS__CTOR_OFFSET))(this);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelCleanUpPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelCleanUpPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::Universal::SurfelCleanUpPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* EC4D95323040DB2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelCleanUpPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_EXECUTEPASS_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C, EC4D95323040DB2B);
		}
	};
}
