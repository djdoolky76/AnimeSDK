#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EColorFrameResources.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EDepthFrameResources.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class RenderPassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_CLEARPASSSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D1F2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_SETCOLORTEXTUREHANDLE_OFFSET UNITYSDK_OFFSET(0x14D217E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_SETDEPTHTEXTUREHANDLE_OFFSET UNITYSDK_OFFSET(0x14D21800)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1DBF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_RenderGraphFrameResources_TypeDefinitionIndex = 47224;

	class UniversalRenderer_RenderGraphFrameResources : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* gbuffer; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::Rendering::Universal::RenderPassSettings*>* m_Settings; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* particleBuffers; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle internalColorLut; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle backBufferColor; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ssrTex; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle oceanWetHeight; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex1; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle finalPostProcessTexture; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvGreenColor; // 0x58
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shallowWaterNormal; // 0x60
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvLightShadow; // 0x68
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDilatedDepthTexture; // 0x70
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle bottomView; // 0x78
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvFX; // 0x80
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle vertexHeatmap; // 0x88
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectSpecular; // 0x90
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x98
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lightingPrePassTex0; // 0xA0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mainShadowsTexture; // 0xA8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitteredIndex; // 0xB0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowLowRes; // 0xB8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvDepth; // 0xC0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mhyBloomTexture; // 0xC8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvPosition; // 0xD0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColorHistory; // 0xD8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraNormalsTexture; // 0xE0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDilatedDepthTexturePrev; // 0xE8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadowOcclusion; // 0xF0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle additionalShadowsTexture; // 0xF8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvOpaqueColor; // 0x100
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle characterColorGradingLut; // 0x108
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shallowWaterHeightCurrent; // 0x110
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvId; // 0x118
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle halfColorTexture; // 0x120
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvSelection; // 0x128
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle skyViewLut; // 0x130
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle blurredCloudTransmittance; // 0x138
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraQuarterCheckerboardDepthTexture; // 0x140
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvAlbedo; // 0x148
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvNormal; // 0x150
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorColor; // 0x158
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle pvOpaqueDepth; // 0x160
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorDepth; // 0x168
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraOpaqueTexture; // 0x170
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shadingModelDepth; // 0x178
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle overlayUITexture; // 0x180
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraHalfCheckerboardDepthTexture; // 0x188
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle perObjectShadowTexture; // 0x190
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraJitteredQuarterCheckerboardDepthTexture; // 0x198
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle indirectDiffuse; // 0x1A0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x1A8
		::System::Boolean lightingPrePassDirectionMode; // 0x1B0
		::System::Byte _padding0[0x3];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle screenSpaceShadow; // 0x1B4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle customPostProcessTemp; // 0x1BC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle splatHeight; // 0x1C4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle modelCloudColor; // 0x1CC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle customPostProcessUpscaledTemp; // 0x1D4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x1DC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES__CTOR_OFFSET))(this);
		}

		::System::Void ClearPassSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_CLEARPASSSETTINGS_OFFSET))(this);
		}

		::System::Void SetColorTextureHandle(::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources F09F5E4C2B09A805, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_SETCOLORTEXTUREHANDLE_OFFSET))(this, F09F5E4C2B09A805, E195662459BB85EA);
		}

		::System::Void SetDepthTextureHandle(::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources B39401931C75CF93, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RENDERGRAPHFRAMERESOURCES_SETDEPTHTEXTUREHANDLE_OFFSET))(this, B39401931C75CF93, E195662459BB85EA);
		}
	};
}
