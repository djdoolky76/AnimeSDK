#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MobileRenderPassData.h"

namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RENDERPASSDATA_SETDEFERREDLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D5A010)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RENDERPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5B3A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingRenderPass_RenderPassData_TypeDefinitionIndex = 47422;

	class MobileDeferredShadingRenderPass_RenderPassData : public ::UnityEngine::Rendering::Universal::Internal::MobileRenderPassData
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* deferredLights; // 0x4C0
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* attachments; // 0x4C8
		::Il2CppArray<::System::Int32>* attachmentIndices; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectSpecular; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectDiffuse; // 0x4E0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowOcclusion; // 0x4E8
		::Unity::Mathematics::int2 renderRect; // 0x4F0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalLightsShadowmapTexture; // 0x4F8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex0; // 0x500
		::System::Boolean lightingPrePassDirectionMode; // 0x508
		::System::Boolean useLightingPrePass; // 0x509
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainLightShadowmapTexture; // 0x50C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex1; // 0x514

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RENDERPASSDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetDeferredLights(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RENDERPASSDATA_SETDEFERREDLIGHTS_OFFSET))(this, E248D74C3D9C7305);
		}
	};
}
