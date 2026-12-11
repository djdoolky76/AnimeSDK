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
namespace UnityEngine::Rendering::Universal::Internal { class ColorConversionFeature_ColorConversionPass_PassData; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorConversionFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14D93B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D93540)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D93550)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D93530)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93430)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorConversionFeature_ColorConversionPass_TypeDefinitionIndex = 47550;

	class ColorConversionFeature_ColorConversionPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_PassSettings* _settings; // 0xE0
		::UnityEngine::Material* _material; // 0xE8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS__CTOR_OFFSET))(this, E69733F733EB6B08, B81365029BF3C26C);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_ColorConversionPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_ColorConversionPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
