#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_Operation.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessParams.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessPass___c__DisplayClass91_0.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_HDRDisplayInformation.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class Bloom; }
namespace UnityEngine::Rendering::Universal { class ChromaticAberration; }
namespace UnityEngine::Rendering::Universal { class ColorAdjustments; }
namespace UnityEngine::Rendering::Universal { class ColorLookup; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }
namespace UnityEngine::Rendering::Universal { class FilmGrain; }
namespace UnityEngine::Rendering::Universal { class LensDistortion; }
namespace UnityEngine::Rendering::Universal { class MotionBlur; }
namespace UnityEngine::Rendering::Universal { class PaniniProjection; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass_MaterialLibrary; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass_PassData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class Tonemapping; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal { class Vignette; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CALCCROPEXTENTS_OFFSET UNITYSDK_OFFSET(0x14EA7340)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CALCVIEWEXTENTS_OFFSET UNITYSDK_OFFSET(0x14EA72D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CANRUNONTILE_OFFSET UNITYSDK_OFFSET(0x14EA8180)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14EAEA10)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EAF090)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOBOKEHDEPTHOFFIELD_OFFSET UNITYSDK_OFFSET(0x14EADC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DODEPTHOFFIELD_OFFSET UNITYSDK_OFFSET(0x14EAB140)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOGAUSSIANDEPTHOFFIELD_OFFSET UNITYSDK_OFFSET(0x14EA5FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOMOTIONBLUR_OFFSET UNITYSDK_OFFSET(0x14EAB200)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOPANINIPROJECTION_OFFSET UNITYSDK_OFFSET(0x14EA6F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOSUBPIXELMORPHOLOGICALANTIALIASING_OFFSET UNITYSDK_OFFSET(0x14EAA6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14EACF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_2_OFFSET UNITYSDK_OFFSET(0x14EA2650)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14EACB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_1_OFFSET UNITYSDK_OFFSET(0x14EA6DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_2_OFFSET UNITYSDK_OFFSET(0x14EA8B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14EA53F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETLENSFLARELIGHTATTENUATION_OFFSET UNITYSDK_OFFSET(0x14EAEB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETMAXBOKEHRADIUSINPIXELS_OFFSET UNITYSDK_OFFSET(0x14EAFC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GET_TAAMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EA8770)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_LENSFLAREDATADRIVENCOMPUTEOCCLUSION_OFFSET UNITYSDK_OFFSET(0x14EA7890)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_LENSFLAREDATADRIVEN_OFFSET UNITYSDK_OFFSET(0x14EA8190)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14EA25F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_PREPAREBOKEHKERNEL_OFFSET UNITYSDK_OFFSET(0x14EAD1E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EA2600)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RENDERFINALPASS_OFFSET UNITYSDK_OFFSET(0x14EA37E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14EA8CD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_REQUIREHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14EA48F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_REQUIRESRGBCONVERSIONBLITTOBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14EA25C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPBLOOM_OFFSET UNITYSDK_OFFSET(0x14EAB490)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPCHROMATICABERRATION_OFFSET UNITYSDK_OFFSET(0x14EA8660)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPCOLORGRADING_OFFSET UNITYSDK_OFFSET(0x14EAC6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPDITHERING_OFFSET UNITYSDK_OFFSET(0x14EA4870)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPFINALPASS_OFFSET UNITYSDK_OFFSET(0x14EAEAE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPGRAIN_OFFSET UNITYSDK_OFFSET(0x14EA47F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14EA4920)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPLENSDISTORTION_OFFSET UNITYSDK_OFFSET(0x14EA7420)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPVIGNETTE_OFFSET UNITYSDK_OFFSET(0x14EA7EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14EAFB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14EAE7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_UPDATEMOTIONBLURMATRICES_OFFSET UNITYSDK_OFFSET(0x14EACD40)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EAE860)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA54B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__GETDESTINATION_91_1_OFFSET UNITYSDK_OFFSET(0x14EA8790)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__GETSOURCE_91_0_OFFSET UNITYSDK_OFFSET(0x14EA7D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__SWAP_91_2_OFFSET UNITYSDK_OFFSET(0x14EA7D80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass_TypeDefinitionIndex = 48246;

	class PostProcessPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingRenderPostProcessing()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29D98, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DA0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_DepthOfFieldSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DA8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_BloomSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DB0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_StopNanSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DB8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ColorGradingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DC0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingRenderFinalPostProcessing()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DC8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_TaaSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0x29DD0, 2);
		}
		static ::System::Int32* StaticGet_k_ShaderPropertyId_ViewProjM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0xC09C, 1);
		}
		static ::System::Int32* StaticGet_k_ShaderPropertyId_ViewProjMStereo()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0xC0A0, 1);
		}
		static ::System::Int32* StaticGet_k_ShaderPropertyId_PrevViewProjMStereo()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0xC0A4, 1);
		}
		static ::System::Int32* StaticGet_k_ShaderPropertyId_PrevViewProjM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass_TypeDefinitionIndex)->GetStaticField(0xC0A8, 1);
		}
		// static const ::System::String* k_RenderPostProcessingTag; // 0x0
		// static const ::System::String* k_RenderFinalPostProcessingTag; // 0x0
		// static const ::System::Int32 k_MaxPyramidSize = 0x10; // 0x0
		::UnityEngine::Rendering::RTHandle* m_MotionVectors; // 0xE0
		::UnityEngine::Rendering::Universal::MotionBlur* m_MotionBlur; // 0xE8
		::UnityEngine::Rendering::RTHandle* m_ScalingSetupTarget; // 0xF0
		::UnityEngine::Rendering::RTHandle* m_PongTexture; // 0xF8
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_BloomMipDownHandles; // 0x100
		::UnityEngine::Rendering::RTHandle* m_PingTexture; // 0x108
		::UnityEngine::Rendering::RTHandle* m_HalfCoCTexture; // 0x110
		::UnityEngine::Rendering::Universal::Bloom* m_Bloom; // 0x118
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_BloomMipUp; // 0x120
		::UnityEngine::Rendering::RTHandle* m_InternalLut; // 0x128
		::UnityEngine::Rendering::RTHandle* m_UpscaledTarget; // 0x130
		::UnityEngine::Rendering::Universal::PostProcessPass_MaterialLibrary* m_Materials; // 0x138
		::UnityEngine::Rendering::Universal::Tonemapping* m_Tonemapping; // 0x140
		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* m_MRT2; // 0x148
		::UnityEngine::Rendering::Universal::LensDistortion* m_LensDistortion; // 0x150
		::UnityEngine::Rendering::RTHandle* m_Depth; // 0x158
		::UnityEngine::Rendering::Universal::DepthOfField* m_DepthOfField; // 0x160
		::UnityEngine::Rendering::Universal::PostProcessData* m_Data; // 0x168
		::UnityEngine::Rendering::RTHandle* m_FullCoCTexture; // 0x170
		::UnityEngine::Rendering::Universal::PaniniProjection* m_PaniniProjection; // 0x178
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_BloomMipDown; // 0x180
		::UnityEngine::Rendering::RTHandle* m_Destination; // 0x188
		::UnityEngine::Material* m_LutBuilderHdr; // 0x190
		::UnityEngine::Rendering::RTHandle* m_EdgeColorTexture; // 0x198
		::UnityEngine::Rendering::Universal::ColorLookup* m_ColorLookup; // 0x1A0
		::UnityEngine::Rendering::RTHandle* m_TempTarget; // 0x1A8
		::UnityEngine::Rendering::Universal::PostProcessPass_PassData* m_PassData; // 0x1B0
		::UnityEngine::Rendering::RTHandle* m_Source; // 0x1B8
		::UnityEngine::Rendering::Universal::Vignette* m_Vignette; // 0x1C0
		::UnityEngine::Material* m_LutBuilderLdr; // 0x1C8
		::Il2CppArray<::UnityEngine::Vector4>* m_BokehKernel; // 0x1D0
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_BloomMipUpHandles; // 0x1D8
		::UnityEngine::Rendering::RTHandle* m_EdgeStencilTexture; // 0x1E0
		::UnityEngine::Rendering::RTHandle* m_TempTarget2; // 0x1E8
		::Il2CppArray<::System::String*>* m_BloomMipDownNames; // 0x1F0
		::UnityEngine::Rendering::Universal::FilmGrain* m_FilmGrain; // 0x1F8
		::UnityEngine::Rendering::Universal::ColorAdjustments* m_ColorAdjustments; // 0x200
		::UnityEngine::Rendering::Universal::ChromaticAberration* m_ChromaticAberration; // 0x208
		::Il2CppArray<::System::String*>* m_BloomMipUpNames; // 0x210
		::UnityEngine::Rendering::RTHandle* m_BlendTexture; // 0x218
		::UnityEngine::Material* m_BlitMaterial; // 0x220
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_HdrLutFormat; // 0x228
		::System::Single m_BokehMaxRadius; // 0x22C
		::System::Int32 m_BokehHash; // 0x230
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_GaussianCoCFormat; // 0x234
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_DefaultHDRFormat; // 0x238
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_LdrLutFormat; // 0x23C
		::UnityEngine::RenderTextureDescriptor m_Descriptor; // 0x240
		::System::Boolean m_AllowColorGradingACESHDR; // 0x274
		::System::Boolean m_ResolveToScreen; // 0x275
		::System::Boolean m_HasFinalPass; // 0x276
		::System::Byte _padding0[0x1];
		::System::Single m_BokehRCPAspect; // 0x278
		::System::Boolean m_UseRGBM; // 0x27C
		::System::Boolean m_IsFinalPass; // 0x27D
		::System::Boolean m_SupportDataDrivenLensFlare; // 0x27E
		::System::Boolean m_UseSwapBuffer; // 0x27F
		::System::Int32 m_DitheringTextureIndex; // 0x280
		::System::Boolean m_EnableColorEncodingIfNeeded; // 0x284
		::System::Boolean m_UseFastSRGBLinearConversion; // 0x285
		::System::Byte _padding1[0x2];
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_SMAAEdgeFormat; // 0x288

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::PostProcessParams& E5B8540EEF357727)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::PostProcessData*, ::UnityEngine::Rendering::Universal::PostProcessParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__CTOR_OFFSET))(this, E69733F733EB6B08, AB86B43DFE29D347, E5B8540EEF357727);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__CCTOR_OFFSET))();
		}

		::System::Boolean RequireSRGBConversionBlitToBackBuffer(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_REQUIRESRGBCONVERSIONBLITTOBACKBUFFER_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void RenderFinalPass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RENDERFINALPASS_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Boolean RequireHDROutput(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_REQUIREHDROUTPUT_OFFSET))(this, F8200853BC1864A9);
		}

		static ::UnityEngine::RenderTextureDescriptor GetCompatibleDescriptor(::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Rendering::DepthBits A61BE523A8709017)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::RenderTextureDescriptor, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::DepthBits))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_OFFSET))(A647DED12DEDADCB, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, A61BE523A8709017);
		}

		::System::Void DoGaussianDepthOfField(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rect E87B1DC4EC6E06F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOGAUSSIANDEPTHOFFIELD_OFFSET))(this, F5E5245F24835D14, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, E87B1DC4EC6E06F4);
		}

		::System::Void DoPaniniProjection(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOPANINIPROJECTION_OFFSET))(this, F5E5245F24835D14, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		::System::Void SetupLensDistortion(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean EC0C65CB3CBF13C1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPLENSDISTORTION_OFFSET))(this, B81365029BF3C26C, EC0C65CB3CBF13C1);
		}

		::System::Void LensFlareDataDrivenComputeOcclusion(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::System::Boolean B698E1FBFB849A72, ::System::Single E0064C395752A8DA, ::System::Single BD589D7E6C169D7E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_LENSFLAREDATADRIVENCOMPUTEOCCLUSION_OFFSET))(this, F5E5245F24835D14, BA7C6ED53DB25D8F, FF234AD3F764F6AB, B698E1FBFB849A72, E0064C395752A8DA, BD589D7E6C169D7E);
		}

		::UnityEngine::Rendering::RTHandle* _Render_g__GetSource_91_0(::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0& param_0)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__GETSOURCE_91_0_OFFSET))(this, param_0);
		}

		::System::Void _Render_g__Swap_91_2(::UnityEngine::Rendering::Universal::ScriptableRenderer*& AE218F7B6DB3A24C, ::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*&, ::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__SWAP_91_2_OFFSET))(this, AE218F7B6DB3A24C, param_1);
		}

		::System::Void SetupVignette(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPVIGNETTE_OFFSET))(this, B81365029BF3C26C, A12DE1F76B2EFDC5);
		}

		::System::Boolean CanRunOnTile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CANRUNONTILE_OFFSET))(this);
		}

		::System::Void LensFlareDataDriven(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::System::Boolean B698E1FBFB849A72, ::System::Single E0064C395752A8DA, ::System::Single BD589D7E6C169D7E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_LENSFLAREDATADRIVEN_OFFSET))(this, F5E5245F24835D14, BA7C6ED53DB25D8F, FF234AD3F764F6AB, B698E1FBFB849A72, E0064C395752A8DA, BD589D7E6C169D7E);
		}

		::System::Void SetupChromaticAberration(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPCHROMATICABERRATION_OFFSET))(this, B81365029BF3C26C);
		}

		::UnityEngine::Material* get_taaMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GET_TAAMATERIAL_OFFSET))(this);
		}

		::System::Void SetupDithering(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPDITHERING_OFFSET))(this, F8200853BC1864A9, B81365029BF3C26C);
		}

		::UnityEngine::RenderTextureDescriptor GetCompatibleDescriptor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Rendering::DepthBits A61BE523A8709017)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::DepthBits))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, A61BE523A8709017);
		}

		::UnityEngine::Rendering::RTHandle* _Render_g__GetDestination_91_1(::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0& param_0)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessPass___c__DisplayClass91_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS__RENDER_G__GETDESTINATION_91_1_OFFSET))(this, param_0);
		}

		::System::Void Render(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_RENDER_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::PostProcessPass_PassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* BC19CED770D48B21)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::PostProcessPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_OFFSET))(AB574096EC6CB492, BC19CED770D48B21);
		}

		::System::Void DoMotionBlur(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOMOTIONBLUR_OFFSET))(this, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, F8200853BC1864A9);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void PrepareBokehKernel(::System::Single B6930AF1BD0F5F86, ::System::Single E2C870C304EF9655)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_PREPAREBOKEHKERNEL_OFFSET))(this, B6930AF1BD0F5F86, E2C870C304EF9655);
		}

		::System::Void DoDepthOfField(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rect E87B1DC4EC6E06F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DODEPTHOFFIELD_OFFSET))(this, F5E5245F24835D14, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, E87B1DC4EC6E06F4);
		}

		::System::Void Setup(::UnityEngine::RenderTextureDescriptor& BE68749B64FB92E7, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RTHandle*& E3BFEC822C6B4AC6, ::UnityEngine::Rendering::RTHandle*& F3FD6B28830947BB, ::System::Boolean EFD49F246C939693, ::System::Boolean E994475E17E5CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUP_OFFSET))(this, BE68749B64FB92E7, FF234AD3F764F6AB, A5EC181AC2EC5E6E, E3BFEC822C6B4AC6, F3FD6B28830947BB, EFD49F246C939693, E994475E17E5CDC8);
		}

		::System::Void SetupColorGrading(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPCOLORGRADING_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214, B81365029BF3C26C);
		}

		::UnityEngine::RenderTextureDescriptor GetCompatibleDescriptor_2()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETCOMPATIBLEDESCRIPTOR_2_OFFSET))(this);
		}

		::UnityEngine::Vector2 CalcCropExtents(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single AA42009FA25CF70C)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CALCCROPEXTENTS_OFFSET))(this, F5E5245F24835D14, AA42009FA25CF70C);
		}

		::System::Void SetupBloom(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Material* E57B0DCDA7E1B3FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPBLOOM_OFFSET))(this, BA7C6ED53DB25D8F, FF234AD3F764F6AB, E57B0DCDA7E1B3FD);
		}

		::System::Void SetupHDROutput(::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation B4FA37A800AD85FB, ::UnityEngine::ColorGamut A7C70DB4022C06A5, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::HDROutputUtils_Operation B391CEBE73F69535)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation, ::UnityEngine::ColorGamut, ::UnityEngine::Material*, ::UnityEngine::Rendering::HDROutputUtils_Operation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPHDROUTPUT_OFFSET))(this, B4FA37A800AD85FB, A7C70DB4022C06A5, B81365029BF3C26C, B391CEBE73F69535);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CLEANUP_OFFSET))(this);
		}

		::System::Void SetupFinalPass(::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::System::Boolean F2B977AF32CCF058, ::System::Boolean E994475E17E5CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPFINALPASS_OFFSET))(this, FF234AD3F764F6AB, F2B977AF32CCF058, E994475E17E5CDC8);
		}

		static ::System::Single GetLensFlareLightAttenuation(::UnityEngine::Light* F81CF1912C7BCBF9, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Light*, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETLENSFLARELIGHTATTENUATION_OFFSET))(F81CF1912C7BCBF9, A28C0032EBE9726B, ECF8721E39E490E9);
		}

		::System::Void Execute_2(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& FB7E3A88246FD4A5, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_EXECUTE_2_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void DoSubpixelMorphologicalAntialiasing(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOSUBPIXELMORPHOLOGICALANTIALIASING_OFFSET))(this, F8200853BC1864A9, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		::System::Void DoBokehDepthOfField(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rect E87B1DC4EC6E06F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_DOBOKEHDEPTHOFFIELD_OFFSET))(this, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, E87B1DC4EC6E06F4);
		}

		::UnityEngine::Vector2 CalcViewExtents(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_CALCVIEWEXTENTS_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Void SetupGrain(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUPGRAIN_OFFSET))(this, F8200853BC1864A9, B81365029BF3C26C);
		}

		::System::Void Setup_1(::UnityEngine::RenderTextureDescriptor& BE68749B64FB92E7, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::System::Boolean A2B389E90B9FFB79, ::UnityEngine::Rendering::RTHandle*& E3BFEC822C6B4AC6, ::UnityEngine::Rendering::RTHandle*& F3FD6B28830947BB, ::UnityEngine::Rendering::RTHandle*& B6D1697D7407F62D, ::System::Boolean EFD49F246C939693, ::System::Boolean E994475E17E5CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::Rendering::RTHandle*&, ::System::Boolean, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_SETUP_1_OFFSET))(this, BE68749B64FB92E7, FF234AD3F764F6AB, A2B389E90B9FFB79, E3BFEC822C6B4AC6, F3FD6B28830947BB, B6D1697D7407F62D, EFD49F246C939693, E994475E17E5CDC8);
		}

		static ::System::Single GetMaxBokehRadiusInPixels(::System::Single A074CB25ED0A608A)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_GETMAXBOKEHRADIUSINPIXELS_OFFSET))(A074CB25ED0A608A);
		}

		static ::System::Void UpdateMotionBlurMatrices(::UnityEngine::Material*& B81365029BF3C26C, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Experimental::Rendering::XRPass* B14DAD0A95009F7E)
		{
			return ((::System::Void(*)(::UnityEngine::Material*&, ::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_UPDATEMOTIONBLURMATRICES_OFFSET))(B81365029BF3C26C, F5E5245F24835D14, B14DAD0A95009F7E);
		}
	};
}
