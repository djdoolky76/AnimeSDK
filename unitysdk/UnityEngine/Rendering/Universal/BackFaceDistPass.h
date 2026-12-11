#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class BackFaceDistPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x9AD7760)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9AD7530)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x9AD6EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD7810)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x9AD78A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x9AD78B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BackFaceDistPass_TypeDefinitionIndex = 2332;

	class BackFaceDistPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Shader* overrideShader; // 0xE0
		::UnityEngine::LayerMask layerMask; // 0xE8

		::System::Void _ctor(::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Shader* F09FE6A227671D61, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask, ::UnityEngine::Shader*, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS__CTOR_OFFSET))(this, A0B637322D792280, F09FE6A227671D61, E69733F733EB6B08);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Execute(::UnityEngine::Rendering::Universal::BackFaceDistPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BackFaceDistPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_EXECUTE_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::BackFaceDistPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BackFaceDistPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTPASS___IFIXBASEPROXY_RECORDRENDERGRAPH_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
