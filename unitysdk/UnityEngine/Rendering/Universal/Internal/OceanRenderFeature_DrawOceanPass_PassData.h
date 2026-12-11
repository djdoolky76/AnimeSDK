#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF9A60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_DrawOceanPass_PassData_TypeDefinitionIndex = 47785;

	class OceanRenderFeature_DrawOceanPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* oceanCalmPatchCacheTexture; // 0x10
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* settings; // 0x18
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData oceanRenderData; // 0x20
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x68
		::UnityEngine::ComputeBuffer* drawIndirectArgsCalmBuffer; // 0x510
		::UnityEngine::RenderTexture* oceanFarPatchCacheTexture; // 0x518
		::UnityEngine::RenderTexture* oceanPatchCacheTexture; // 0x520
		::UnityEngine::ComputeBuffer* drawIndirectArgsBuffer; // 0x528
		::UnityEngine::ComputeBuffer* drawIndirectArgsFarBuffer; // 0x530
		::UnityEngine::Experimental::Rendering::GraphicsFormat depthFormat; // 0x538
		::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x53C
		::UnityEngine::Vector2Int size; // 0x540
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraTargetHandle; // 0x548
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthHandle; // 0x550

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DRAWOCEANPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
