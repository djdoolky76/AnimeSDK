#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscalePass_PassData; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscaler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E1F890)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_ENSUREOUTPUTRT_OFFSET UNITYSDK_OFFSET(0x14E203E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E1F670)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E1F7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E1EE70)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RELEASEOUTPUTRT_OFFSET UNITYSDK_OFFSET(0x14E1EDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RELEASEOWNEDRESOURCESIFIDLE_OFFSET UNITYSDK_OFFSET(0x14E1EC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E1F8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1F800)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscalePass_TypeDefinitionIndex = 47879;

	class TemporalUpscalePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::TemporalUpscaler* m_OwnerUpscaler; // 0xE0
		::UnityEngine::Camera* m_OwnerCamera; // 0xE8
		::UnityEngine::RenderTexture* m_Output; // 0xF0
		::UnityEngine::Rendering::Universal::TemporalUpscaler* m_Upscaler; // 0xF8
		::System::String* m_UpscalerName; // 0x100
		::UnityEngine::Rendering::RTHandle* m_OutputHandle; // 0x108
		::System::String* m_RenderGraphPassName; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseOwnedResourcesIfIdle(::UnityEngine::Camera* E9B310306EE2D69D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RELEASEOWNEDRESOURCESIFIDLE_OFFSET))(this, E9B310306EE2D69D);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::TemporalUpscalePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TemporalUpscalePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void ReleaseOutputRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_RELEASEOUTPUTRT_OFFSET))(this);
		}

		::System::Void EnsureOutputRT(::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALEPASS_ENSUREOUTPUTRT_OFFSET))(this, FA30CB9475971A48, A9F7604FD12BE911);
		}
	};
}
