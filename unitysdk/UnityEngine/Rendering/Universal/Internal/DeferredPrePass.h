#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredPrePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DFBF60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DFB9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DFB9F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DFC0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB9B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredPrePass_TypeDefinitionIndex = 47800;

	class DeferredPrePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Material* _material; // 0xE0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent A3DA064097170586)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS__CTOR_OFFSET))(this, A3DA064097170586);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::DeferredPrePass_PassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::Internal::DeferredPrePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_EXECUTE_1_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492);
		}

		::System::Void Setup(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_SETUP_OFFSET))(this, B81365029BF3C26C);
		}
	};
}
