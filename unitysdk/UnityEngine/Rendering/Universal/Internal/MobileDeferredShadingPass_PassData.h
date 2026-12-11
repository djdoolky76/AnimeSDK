#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E22120)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingPass_PassData_TypeDefinitionIndex = 47885;

	class MobileDeferredShadingPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* gbufferData; // 0x4B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex0; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectSpecular; // 0x4C8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectDiffuse; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainLightShadowmapTexture; // 0x4E0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex1; // 0x4E8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4F0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowOcclusion; // 0x4F8
		::UnityEngine::Experimental::Rendering::GraphicsFormat screenSpaceShadowFormat; // 0x500
		::System::Boolean lightingPrePassDirectionMode; // 0x504
		::System::Boolean useLightingPrePass; // 0x505
		::System::Boolean upsampleScreenSpaceShadow; // 0x506
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadow; // 0x508
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowLowRes; // 0x510
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalLightsShadowmapTexture; // 0x518

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
