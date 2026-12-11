#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E307B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredPass_PassData_TypeDefinitionIndex = 47936;

	class DeferredPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::DeferredLights* deferredLights; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectSpecular; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectDiffuse; // 0x4C8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex1; // 0x4E0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalLightsShadowmapTexture; // 0x4E8
		::System::Boolean clearColorBeforeLighting; // 0x4F0
		::System::Boolean lightingPrePassDirectionMode; // 0x4F1
		::System::Boolean useLightingPrePass; // 0x4F2
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex0; // 0x4F4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowOcclusion; // 0x4FC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainLightShadowmapTexture; // 0x504

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
