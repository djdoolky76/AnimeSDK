#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderTargetType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugVertexHeatmap_PassData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjectsPass; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F15D50)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectsPass_PassData_TypeDefinitionIndex = 48457;

	class RenderObjectsPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RenderTargetBinding rtBinding; // 0x10
		::UnityEngine::Material* clearMaterial; // 0x68
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x70
		::UnityEngine::Experimental::Rendering::Universal::RenderObjectsPass* pass; // 0x518
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* gbuffer; // 0x520
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::Universal::RenderTargetType>* additionalRenderTargets; // 0x528
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x530
		::UnityEngine::Rendering::Universal::DebugVertexHeatmap_PassData vertexHeatmapData; // 0x538
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x540
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle backbuffer; // 0x548
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorColor; // 0x550
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalLightsShadowmapTexture; // 0x558
		::System::Boolean useMainLightShadows; // 0x560
		::System::Boolean bindCameraDepth; // 0x561
		::System::Boolean blitToCameraTarget; // 0x562
		::System::Boolean isPreZ; // 0x563
		::System::Boolean useAdditionalLightShadows; // 0x564
		::System::Byte _padding0[0x3];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainLightShadowmapTexture; // 0x568
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x570

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
