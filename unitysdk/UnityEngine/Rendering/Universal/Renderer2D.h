#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessPasses.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Renderer2D_RenderPassInputSummary.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DrawScreenSpaceUIPass; }
namespace UnityEngine::Rendering::Universal { class Light2DCullResult; }
namespace UnityEngine::Rendering::Universal { class PixelPerfectBackgroundPass; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass; }
namespace UnityEngine::Rendering::Universal { class Render2DLightingPass; }
namespace UnityEngine::Rendering::Universal { class Renderer2DData; }
namespace UnityEngine::Rendering::Universal { class UpscalePass; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorGradingLutPass; }
namespace UnityEngine::Rendering::Universal::Internal { class FinalBlitPass; }
namespace UnityEngine::Rendering::Universal::Internal { class RenderTargetBufferSystem; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_CREATERENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0x14EC00F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EBF5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_ENABLESWAPBUFFERMSAA_OFFSET UNITYSDK_OFFSET(0x14EC0040)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETCAMERACOLORBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14EBF500)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETCAMERACOLORFRONTBUFFER_OFFSET UNITYSDK_OFFSET(0x14EC0010)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETRENDERER2DDATA_OFFSET UNITYSDK_OFFSET(0x14EBF5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETRENDERPASSINPUTS_OFFSET UNITYSDK_OFFSET(0x14EBEF00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_AFTERPOSTPROCESSCOLORHANDLE_OFFSET UNITYSDK_OFFSET(0x14EBF5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_COLORGRADINGLUTHANDLE_OFFSET UNITYSDK_OFFSET(0x14EBF800)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_COLORGRADINGLUTPASS_OFFSET UNITYSDK_OFFSET(0x14EC00D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_CREATECOLORTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EC0030)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_CREATEDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EBF4F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_FINALPOSTPROCESSPASS_OFFSET UNITYSDK_OFFSET(0x14EBF0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_POSTPROCESSPASS_OFFSET UNITYSDK_OFFSET(0x14EC00E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_RELEASERENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14EC0090)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SETUPCULLINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14EBF810)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SETUP_OFFSET UNITYSDK_OFFSET(0x14EC0A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SUPPORTEDCAMERASTACKINGTYPES_OFFSET UNITYSDK_OFFSET(0x14EBF5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SWAPCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x14EBF0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EBF890)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBF8E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Renderer2D_TypeDefinitionIndex = 48265;

	class Renderer2D : public ::UnityEngine::Rendering::Universal::ScriptableRenderer
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Renderer2D_TypeDefinitionIndex)->GetStaticField(0x29D08, 2);
		}
		// static const ::System::Int32 k_DepthBufferBits = 0x20; // 0x0
		// static const ::System::Int32 k_FinalBlitPassQueueOffset = 0x1; // 0x0
		// static const ::System::Int32 k_AfterFinalBlitPassQueueOffset = 0x2; // 0x0
		::UnityEngine::Rendering::Universal::PostProcessPasses m_PostProcessPasses; // 0x1D0
		::UnityEngine::Rendering::Universal::Light2DCullResult* m_LightCullResult; // 0x210
		::UnityEngine::Rendering::Universal::Render2DLightingPass* m_Render2DLightingPass; // 0x218
		::UnityEngine::Rendering::RTHandle* m_ColorTextureHandle; // 0x220
		::UnityEngine::Rendering::Universal::Internal::FinalBlitPass* m_FinalBlitPass; // 0x228
		::UnityEngine::Material* m_BlitMaterial; // 0x230
		::UnityEngine::Rendering::RTHandle* m_DepthTextureHandle; // 0x238
		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem* m_ColorBufferSystem; // 0x240
		::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass* m_DrawOffscreenUIPass; // 0x248
		::UnityEngine::Material* m_BlitHDRMaterial; // 0x250
		::UnityEngine::Rendering::Universal::Renderer2DData* m_Renderer2DData; // 0x258
		::UnityEngine::Rendering::Universal::PixelPerfectBackgroundPass* m_PixelPerfectBackgroundPass; // 0x260
		::UnityEngine::Rendering::Universal::UpscalePass* m_UpscalePass; // 0x268
		::UnityEngine::Material* m_SamplingMaterial; // 0x270
		::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass* m_DrawOverlayUIPass; // 0x278
		::System::Boolean m_UseDepthStencilBuffer; // 0x280
		::System::Boolean m_CreateColorTexture; // 0x281
		::System::Boolean m_CreateDepthTexture; // 0x282

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::Renderer2DData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Renderer2DData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::UnityEngine::Rendering::Universal::Renderer2D_RenderPassInputSummary GetRenderPassInputs(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Rendering::Universal::Renderer2D_RenderPassInputSummary(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETRENDERPASSINPUTS_OFFSET))(this, EF964BCCCCCC3214, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::PostProcessPass* get_finalPostProcessPass()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_FINALPOSTPROCESSPASS_OFFSET))(this);
		}

		::System::Void SwapColorBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SWAPCOLORBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean get_createDepthTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_CREATEDEPTHTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorBackBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETCAMERACOLORBACKBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::Universal::Renderer2DData* GetRenderer2DData()
		{
			return ((::UnityEngine::Rendering::Universal::Renderer2DData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETRENDERER2DDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* get_afterPostProcessColorHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_AFTERPOSTPROCESSCOLORHANDLE_OFFSET))(this);
		}

		::System::Int32 SupportedCameraStackingTypes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SUPPORTEDCAMERASTACKINGTYPES_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Rendering::RTHandle* get_colorGradingLutHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_COLORGRADINGLUTHANDLE_OFFSET))(this);
		}

		::System::Void SetupCullingParameters(::UnityEngine::Rendering::ScriptableCullingParameters& A7BDB7D1A47EFF2D, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters&, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SETUPCULLINGPARAMETERS_OFFSET))(this, A7BDB7D1A47EFF2D, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorFrontBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GETCAMERACOLORFRONTBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean get_createColorTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_CREATECOLORTEXTURE_OFFSET))(this);
		}

		::System::Void EnableSwapBufferMSAA(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_ENABLESWAPBUFFERMSAA_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void ReleaseRenderTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_RELEASERENDERTARGETS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass* get_colorGradingLutPass()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_COLORGRADINGLUTPASS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PostProcessPass* get_postProcessPass()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_GET_POSTPROCESSPASS_OFFSET))(this);
		}

		::System::Void CreateRenderTextures(::UnityEngine::Rendering::Universal::Renderer2D_RenderPassInputSummary& B53BAFEF29F3441D, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean A8D084DF19C3A942, ::UnityEngine::FilterMode F1A319BFAE11A9A6, ::UnityEngine::Rendering::RTHandle*& AE8E06151B3649B9, ::UnityEngine::Rendering::RTHandle*& ADBC37FEE14A95A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Renderer2D_RenderPassInputSummary&, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean, ::UnityEngine::FilterMode, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_CREATERENDERTEXTURES_OFFSET))(this, B53BAFEF29F3441D, BA7C6ED53DB25D8F, F8200853BC1864A9, A8D084DF19C3A942, F1A319BFAE11A9A6, AE8E06151B3649B9, ADBC37FEE14A95A7);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERER2D_SETUP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
