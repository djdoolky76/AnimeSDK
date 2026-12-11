#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugVertexHeatmap_PassData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DepthState.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D72240)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GBufferPass_PassData_TypeDefinitionIndex = 47480;

	class GBufferPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RenderTargetBinding rtBindings; // 0x10
		::UnityEngine::Rendering::Universal::Internal::DeferredLights* deferredLights; // 0x68
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* gbuffer; // 0x70
		::UnityEngine::Material* clearMaterial; // 0x78
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x80
		::UnityEngine::Rendering::DrawingSettings drawingSettings; // 0x528
		::UnityEngine::Rendering::DrawingSettings drawingSettingsOutline; // 0x5EC
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x6B0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x6C8
		::System::Boolean usePreZ; // 0x6D0
		::UnityEngine::Rendering::DepthState depthStateEqual; // 0x6D1
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::DrawingSettings drawingSettingsPreZ; // 0x6D4
		::UnityEngine::Rendering::Universal::DebugVertexHeatmap_PassData vertexHeatmapData; // 0x798

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GBUFFERPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
