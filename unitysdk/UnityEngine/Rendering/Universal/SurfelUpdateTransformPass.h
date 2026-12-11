#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelGI_SurfelGIState.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIResource; }
namespace UnityEngine::Rendering::Universal { class SurfelPersistentData; }
namespace UnityEngine::Rendering::Universal { class SurfelUpdateTransformPass_RDGPassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_BUILDACCELERATIONSTRUCTURE_OFFSET UNITYSDK_OFFSET(0x14F02210)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14F01530)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14F02D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_INITPERFRAMECOUNTERANDBUFFER_OFFSET UNITYSDK_OFFSET(0x14F01860)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_PREPARE_OFFSET UNITYSDK_OFFSET(0x14F02DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14F02630)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RECYCLEUPDATE_OFFSET UNITYSDK_OFFSET(0x14F01C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14F015C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_TRANSFORMUPDATE_OFFSET UNITYSDK_OFFSET(0x14F01970)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F02DD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelUpdateTransformPass_TypeDefinitionIndex = 48415;

	class SurfelUpdateTransformPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE0
		::UnityEngine::Rendering::Universal::SurfelPersistentData* m_SurfelData; // 0xE8
		::UnityEngine::ComputeShader* m_SurfelGICS; // 0xF0
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIResource* m_Resource; // 0xF8
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* m_PerFrameData; // 0x100
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState m_State; // 0x108

		::System::Void _ctor(::UnityEngine::ComputeShader* A635F3C8FF453DD2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS__CTOR_OFFSET))(this, A635F3C8FF453DD2);
		}

		::System::Void ExecutePass(::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* EC4D95323040DB2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_EXECUTEPASS_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C, EC4D95323040DB2B);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void TransformUpdate(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_TRANSFORMUPDATE_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void InitPerFrameCounterAndBuffer(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_INITPERFRAMECOUNTERANDBUFFER_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void RecycleUpdate(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RECYCLEUPDATE_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}

		::System::Void Prepare(::UnityEngine::Rendering::Universal::RenderPassEvent F53A1B63590F1756, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState& E4A1E691C4AF0F81, ::UnityEngine::Rendering::Universal::SurfelPersistentData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* E102372566A2094D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState&, ::UnityEngine::Rendering::Universal::SurfelPersistentData*, ::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_PREPARE_OFFSET))(this, F53A1B63590F1756, E4A1E691C4AF0F81, AB86B43DFE29D347, E102372566A2094D);
		}

		::System::Void BuildAccelerationStructure(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass_RDGPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_BUILDACCELERATIONSTRUCTURE_OFFSET))(this, BA7C6ED53DB25D8F, AB574096EC6CB492);
		}
	};
}
