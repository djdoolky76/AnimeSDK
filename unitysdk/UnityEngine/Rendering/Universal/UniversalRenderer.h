#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntermediateTextureMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_RenderPassInputSummary.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DrawScreenSpaceUIPass; }
namespace UnityEngine::Rendering::Universal { class FrameResourceCaches; }
namespace UnityEngine::Rendering::Universal { class GBufferData; }
namespace UnityEngine::Rendering::Universal { class LightCookieManager; }
namespace UnityEngine::Rendering::Universal { class UniversalRendererData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class AdditionalLightsShadowCasterPass; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class FinalBlitPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ForwardLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class RenderTargetBufferSystem; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D20E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CANCOPYDEPTH_OFFSET UNITYSDK_OFFSET(0x14D1E0D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CLEANUPRENDERGRAPHRESOURCES_OFFSET UNITYSDK_OFFSET(0x14D1C530)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATECAMERARENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14D1CB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATERENDERGRAPHCAMERARENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14D1E900)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATERENDERGRAPHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D16770)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D20700)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ENABLESWAPBUFFERMSAA_OFFSET UNITYSDK_OFFSET(0x14D1FB20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ENSURECUSTOMPOSTPROCESSTEMP_OFFSET UNITYSDK_OFFSET(0x14D1E480)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_FINISHRENDERING_OFFSET UNITYSDK_OFFSET(0x14D212B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETCAMERACOLORBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14D209D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETCAMERACOLORFRONTBUFFER_OFFSET UNITYSDK_OFFSET(0x14D21320)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETRENDERPASSINPUTS_OFFSET UNITYSDK_OFFSET(0x14D1D200)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_ADDITIONALLIGHTSSHADOW_OFFSET UNITYSDK_OFFSET(0x14D20A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_DEFERREDLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D21340)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_FRAMERESOURCECACHES_OFFSET UNITYSDK_OFFSET(0x14D1BCF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_GBUFFERDATA_OFFSET UNITYSDK_OFFSET(0x14D212A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_LIGHTCOOKIEMANAGER_OFFSET UNITYSDK_OFFSET(0x14D206F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_MOBILEDEFERREDLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D1FB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_RENDERINGMODEACTUAL_OFFSET UNITYSDK_OFFSET(0x14D1E3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISGLDEVICE_OFFSET UNITYSDK_OFFSET(0x14D20B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISGLESDEVICE_OFFSET UNITYSDK_OFFSET(0x14D1CB00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISWEBGL_OFFSET UNITYSDK_OFFSET(0x14D20B70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONAFTERRENDERING_OFFSET UNITYSDK_OFFSET(0x14D1BD70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONBEFORERENDERING_OFFSET UNITYSDK_OFFSET(0x14D1EF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONFINISHRENDERGRAPHRENDERING_OFFSET UNITYSDK_OFFSET(0x14D1BD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONMAINRENDERING_OFFSET UNITYSDK_OFFSET(0x14D1F1F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONRECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D1E770)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PLATFORMREQUIRESEXPLICITMSAARESOLVE_OFFSET UNITYSDK_OFFSET(0x14D1C4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RELEASERENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14D21360)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_REQUIRESCOLORANDDEPTHTEXTURES_OFFSET UNITYSDK_OFFSET(0x14D1DE00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_REQUIRESINTERMEDIATECOLORTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D1E180)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPCULLINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14D1FBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPFINALPASSDEBUG_OFFSET UNITYSDK_OFFSET(0x14D20070)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D1F880)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D1D1F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SET_FRAMERESOURCECACHES_OFFSET UNITYSDK_OFFSET(0x14D1CAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SUPPORTEDCAMERASTACKINGTYPES_OFFSET UNITYSDK_OFFSET(0x14D1FB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SWAPCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x14D1F450)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_UPDATEDEPTHFORMATFROMASSET_OFFSET UNITYSDK_OFFSET(0x14D1C7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D20BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1D480)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_TypeDefinitionIndex = 47228;

	class UniversalRenderer : public ::UnityEngine::Rendering::Universal::ScriptableRenderer
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_ColorFrameResourcesName()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B70, 2);
		}
		static ::UnityEngine::Rendering::Universal::FrameResourceCaches** StaticGet__frameResourceCaches_k__BackingField()
		{
			return (::UnityEngine::Rendering::Universal::FrameResourceCaches**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B78, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>** StaticGet_k_DepthNormalsOnly()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B80, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_DepthFrameResourcesName()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B88, 2);
		}
		static ::UnityEngine::Rendering::RTHandle** StaticGet_m_RenderGraphCameraDepthHandle()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B90, 2);
		}
		static ::UnityEngine::Rendering::RTHandle** StaticGet_m_RenderGraphCameraColorHandle()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0x28B98, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle* StaticGet_m_ActiveRenderGraphColor()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0xB28C, 1);
		}
		static ::System::Boolean* StaticGet_m_UseIntermediateTexture()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0xB294, 1);
		}
		static ::System::Int32* StaticGet_k_DepthBufferBits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0xB298, 1);
		}
		static ::UnityEngine::Experimental::Rendering::GraphicsFormat* StaticGet_k_DepthStencilFormat()
		{
			return (::UnityEngine::Experimental::Rendering::GraphicsFormat*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0xB29C, 1);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle* StaticGet_m_ActiveRenderGraphDepth()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_TypeDefinitionIndex)->GetStaticField(0xB2A0, 1);
		}
		// static const ::System::Int32 k_FinalBlitPassQueueOffset = 0x1; // 0x0
		// static const ::System::Int32 k_AfterFinalBlitPassQueueOffset = 0x2; // 0x0
		::UnityEngine::Rendering::RTHandle* m_CameraDepthAttachment; // 0x1D0
		::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass* m_AdditionalLightsShadow; // 0x1D8
		::UnityEngine::Rendering::RTHandle* m_CustomPostProcessUpscaledTemp; // 0x1E0
		::UnityEngine::Rendering::RTHandle* m_DecalLayersTexture; // 0x1E8
		::UnityEngine::Rendering::Universal::LightCookieManager* m_LightCookieManager; // 0x1F0
		::UnityEngine::Rendering::RTHandle* m_ActiveCameraDepthAttachment; // 0x1F8
		::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass* m_DrawOverlayUIPass; // 0x200
		::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* frameResources; // 0x208
		::UnityEngine::Rendering::RTHandle* m_OpaqueColor; // 0x210
		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem* m_ColorBufferSystem; // 0x218
		::UnityEngine::Rendering::RTHandle* m_CustomPostProcessTemp; // 0x220
		::UnityEngine::Rendering::RTHandle* m_ColorFrontBuffer; // 0x228
		::UnityEngine::Rendering::RTHandle* m_MotionVectorDepth; // 0x230
		::UnityEngine::Rendering::Universal::GBufferData* m_GBufferData; // 0x238
		::UnityEngine::Material* m_BlitHDRMaterial; // 0x240
		::UnityEngine::Rendering::RTHandle* m_ActiveCameraColorAttachment; // 0x248
		::UnityEngine::Material* m_StencilDeferredMaterial; // 0x250
		::UnityEngine::Rendering::RTHandle* m_MotionVectorColor; // 0x258
		::UnityEngine::Rendering::RTHandle* m_DepthTexture; // 0x260
		::UnityEngine::Material* m_CopyDepthMaterial; // 0x268
		::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass* m_DrawOffscreenUIPass; // 0x270
		::UnityEngine::Material* m_BlitMaterial; // 0x278
		::UnityEngine::Rendering::RTHandle* m_XRTargetHandleAlias; // 0x280
		::UnityEngine::Rendering::Universal::Internal::FinalBlitPass* m_FinalBlitPass; // 0x288
		::UnityEngine::Rendering::RTHandle* m_NormalsTexture; // 0x290
		::UnityEngine::Rendering::Universal::Internal::ForwardLights* m_ForwardLights; // 0x298
		::System::UInt32 m_LightRenderingLayerMask; // 0x2A0
		::System::Boolean m_NeedToClearCameraTarget; // 0x2A4
		::System::Boolean m_NeedReflectionProbeManager; // 0x2A5
		::System::Boolean m_TrackCullingStatus; // 0x2A6
		::System::Boolean m_NeedLightCookieManager; // 0x2A7
		::System::Boolean m_TargetIsBackbuffer; // 0x2A8
		::System::Boolean m_NeedToSetupLights; // 0x2A9
		::System::Boolean m_EnableGPUCulling; // 0x2AA
		::System::Boolean m_Clustering; // 0x2AB
		::UnityEngine::Rendering::Universal::IntermediateTextureMode m_IntermediateTextureMode; // 0x2AC
		::System::Int32 m_NativeMaxPerObjectLights; // 0x2B0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::UniversalRendererData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::FrameResourceCaches* get_frameResourceCaches()
		{
			return ((::UnityEngine::Rendering::Universal::FrameResourceCaches*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_FRAMERESOURCECACHES_OFFSET))();
		}

		::System::Void OnFinishRenderGraphRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONFINISHRENDERGRAPHRENDERING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void OnAfterRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::System::Boolean E293806B4184AC59)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONAFTERRENDERING_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214, E293806B4184AC59);
		}

		::System::Boolean PlatformRequiresExplicitMsaaResolve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PLATFORMREQUIRESEXPLICITMSAARESOLVE_OFFSET))(this);
		}

		::System::Void CleanupRenderGraphResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CLEANUPRENDERGRAPHRESOURCES_OFFSET))(this);
		}

		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CreateRenderGraphTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean B224E6A2BE6A915A, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::RenderTextureDescriptor, ::System::String*, ::System::Boolean, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATERENDERGRAPHTEXTURE_OFFSET))(BBB5C00340068E9A, A647DED12DEDADCB, E72BDBB74FF9E4A2, B224E6A2BE6A915A, A874E8B65468FDA9, B938CC276531C652);
		}

		static ::System::Void UpdateDepthFormatFromAsset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_UPDATEDEPTHFORMATFROMASSET_OFFSET))();
		}

		static ::System::Void set_frameResourceCaches(::UnityEngine::Rendering::Universal::FrameResourceCaches* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::FrameResourceCaches*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SET_FRAMERESOURCECACHES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsGLESDevice()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISGLESDEVICE_OFFSET))();
		}

		::System::Void CreateCameraRenderTarget(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Boolean B6653892F6CB7852, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::RenderTextureDescriptor&, ::System::Boolean, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATECAMERARENDERTARGET_OFFSET))(this, EFF8DE3240CAF48C, A92A0A9E01FA6BEC, B6653892F6CB7852, BA7C6ED53DB25D8F, F8200853BC1864A9);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::Universal::UniversalRenderer_RenderPassInputSummary GetRenderPassInputs(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Rendering::Universal::UniversalRenderer_RenderPassInputSummary(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETRENDERPASSINPUTS_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Boolean RequiresColorAndDepthTextures(::System::Boolean& BFD123159866FAB7, ::System::Boolean& FDE6FF4A0E551490, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderPassInputSummary B53BAFEF29F3441D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::System::Boolean&, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderPassInputSummary))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_REQUIRESCOLORANDDEPTHTEXTURES_OFFSET))(this, BFD123159866FAB7, FDE6FF4A0E551490, EF964BCCCCCC3214, B53BAFEF29F3441D);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EnsureCustomPostProcessTemp(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::System::Boolean E449ADC429F49003)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::RenderTextureDescriptor&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ENSURECUSTOMPOSTPROCESSTEMP_OFFSET))(this, BBB5C00340068E9A, A92A0A9E01FA6BEC, E449ADC429F49003);
		}

		::System::Void OnRecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONRECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void SwapColorBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SWAPCOLORBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void SetupLights(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPLIGHTS_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void EnableSwapBufferMSAA(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ENABLESWAPBUFFERMSAA_OFFSET))(this, B2496B24590517C5);
		}

		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* get_mobileDeferredLights()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_MOBILEDEFERREDLIGHTS_OFFSET))(this);
		}

		::System::Int32 SupportedCameraStackingTypes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SUPPORTEDCAMERASTACKINGTYPES_OFFSET))(this);
		}

		::System::Void SetupCullingParameters(::UnityEngine::Rendering::ScriptableCullingParameters& A7BDB7D1A47EFF2D, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters&, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPCULLINGPARAMETERS_OFFSET))(this, A7BDB7D1A47EFF2D, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::RenderingMode get_renderingModeActual()
		{
			return ((::UnityEngine::Rendering::Universal::RenderingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_RENDERINGMODEACTUAL_OFFSET))(this);
		}

		::System::Void CreateRenderGraphCameraRenderTargets(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CREATERENDERGRAPHCAMERARENDERTARGETS_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void SetupFinalPassDebug(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_SETUPFINALPASSDEBUG_OFFSET))(this, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::LightCookieManager* get_lightCookieManager()
		{
			return ((::UnityEngine::Rendering::Universal::LightCookieManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_LIGHTCOOKIEMANAGER_OFFSET))(this);
		}

		::System::Void OnBeforeRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONBEFORERENDERING_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorBackBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETCAMERACOLORBACKBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean RequiresIntermediateColorTexture(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_REQUIRESINTERMEDIATECOLORTEXTURE_OFFSET))(this, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass* get_AdditionalLightsShadow()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::AdditionalLightsShadowCasterPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_ADDITIONALLIGHTSSHADOW_OFFSET))(this);
		}

		::System::Void OnMainRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ONMAINRENDERING_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Boolean IsWebGL()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISWEBGL_OFFSET))();
		}

		::System::Boolean CanCopyDepth(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_CANCOPYDEPTH_OFFSET))(this, F8200853BC1864A9);
		}

		static ::System::Boolean IsGLDevice()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ISGLDEVICE_OFFSET))();
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_ADDRENDERPASSES_OFFSET))(this, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::UnityEngine::Rendering::Universal::GBufferData* get_gbufferData()
		{
			return ((::UnityEngine::Rendering::Universal::GBufferData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_GBUFFERDATA_OFFSET))(this);
		}

		::System::Void FinishRendering(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_FINISHRENDERING_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorFrontBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GETCAMERACOLORFRONTBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::Universal::Internal::DeferredLights* get_deferredLights()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::DeferredLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_GET_DEFERREDLIGHTS_OFFSET))(this);
		}

		::System::Void ReleaseRenderTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_RELEASERENDERTARGETS_OFFSET))(this);
		}
	};
}
