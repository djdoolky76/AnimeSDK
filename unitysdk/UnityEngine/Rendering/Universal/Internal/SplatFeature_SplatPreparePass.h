#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_PersistentData; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_FrameState; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E5D920)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E5D690)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5D370)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPreparePass_TypeDefinitionIndex = 48021;

	class SplatFeature_SplatPreparePass : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* _splatHeightData; // 0x100
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* _prepareSettings; // 0x108
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState* _frameState; // 0x110

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E69733F733EB6B08, A2EE92131F221271);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData* A374219341850470, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState* A578C13F82830A2E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Settings*, ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PersistentData*, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_FrameState*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_SETUP_OFFSET))(this, A2EE92131F221271, A374219341850470, A578C13F82830A2E);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
