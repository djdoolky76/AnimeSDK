#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelSRP.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering { class RayTracingShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SurfelVisualizePass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E1B4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E1AF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E1B0D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E1A210)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1B000)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelVisualizePass_TypeDefinitionIndex = 47868;

	class SurfelVisualizePass : public ::UnityEngine::Rendering::Universal::SurfelSRP
	{
	public:
		::UnityEngine::Experimental::Rendering::RayTracingShader* m_RTXShader; // 0x110
		::UnityEngine::Shader* m_DebugShader; // 0x118
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x120
		::UnityEngine::Material* m_DebugMaterial; // 0x128

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RayTracingShader* A265E989E6362D24, ::UnityEngine::Shader* B7C232E54415A14C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RayTracingShader*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS__CTOR_OFFSET))(this, A265E989E6362D24, B7C232E54415A14C);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelVisualizePass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelVisualizePass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::Universal::SurfelVisualizePass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* EC4D95323040DB2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelVisualizePass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_EXECUTEPASS_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C, EC4D95323040DB2B);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELVISUALIZEPASS_DISPOSE_OFFSET))(this);
		}
	};
}
