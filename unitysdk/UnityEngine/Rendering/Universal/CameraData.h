#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLSSRenderer_Settings.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraRenderType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Fsr2DebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRColorBufferPrecision.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ImageScalingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ImageUpscalingFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAA_Settings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/SortingCriteria.h"
#include "unitysdk/UnityEngine/CameraType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_HDRDisplayInformation.h"

class FinalPostBlitHandoff;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class BeachTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class CommonPersistentData; }
namespace UnityEngine::Rendering::Universal { class Fsr2PersistentData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPersistentData; }
namespace UnityEngine::Rendering::Universal { class GtaoPersistentData; }
namespace UnityEngine::Rendering::Universal { class HeightMapTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }
namespace UnityEngine::Rendering::Universal { class MHYDofPersistentData; }
namespace UnityEngine::Rendering::Universal { class MotionVectorsPersistentData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class SurfelPersistentData; }
namespace UnityEngine::Rendering::Universal { class TaaPersistentData; }
namespace UnityEngine::Rendering::Universal { class VolumetricFogPersistentData; }
namespace UnityEngine::Rendering::Universal { class XRPassUniversal; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_CACHEVIEWPROJECTIONANDJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14E849A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIXNOJITTER_OFFSET UNITYSDK_OFFSET(0x14E84AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIX_1_OFFSET UNITYSDK_OFFSET(0x14E55FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84730)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSGPUPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84270)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSPROJECTIONMATRIXNOJITTER_OFFSET UNITYSDK_OFFSET(0x14E84A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPROJECTIONMATRIXNOJITTER_OFFSET UNITYSDK_OFFSET(0x14E84B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14E5EC70)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84970)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_DEPTHDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E81520)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HASNONZEROSHADOWDISTANCES_OFFSET UNITYSDK_OFFSET(0x14E84820)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HDRDISPLAYCOLORGAMUT_OFFSET UNITYSDK_OFFSET(0x14E74DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HDRDISPLAYINFORMATION_OFFSET UNITYSDK_OFFSET(0x14E74C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISHDROUTPUTACTIVE_OFFSET UNITYSDK_OFFSET(0x14E74F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISPREVIEWCAMERA_OFFSET UNITYSDK_OFFSET(0x14E30F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISRENDERPASSSUPPORTEDCAMERA_OFFSET UNITYSDK_OFFSET(0x14E84950)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISSCENEVIEWCAMERA_OFFSET UNITYSDK_OFFSET(0x14E75EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_MOTIONVECTORDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E84860)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RENDERSOVERLAYUI_OFFSET UNITYSDK_OFFSET(0x14E84670)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_REQUIRESRGBCONVERSION_OFFSET UNITYSDK_OFFSET(0x14E84500)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RESETHISTORY_OFFSET UNITYSDK_OFFSET(0x14E64080)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RESOLVETOSCREEN_OFFSET UNITYSDK_OFFSET(0x14E845C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_XRUNIVERSAL_OFFSET UNITYSDK_OFFSET(0x14E7EC40)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_XR_OFFSET UNITYSDK_OFFSET(0x14E84C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISCAMERAPROJECTIONMATRIXFLIPPED_OFFSET UNITYSDK_OFFSET(0x14E55CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISDLSSENABLED_OFFSET UNITYSDK_OFFSET(0x14E41FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISFSR2ENABLED_OFFSET UNITYSDK_OFFSET(0x14E844B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISHANDLEYFLIPPED_OFFSET UNITYSDK_OFFSET(0x14E84450)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISRENDERTARGETPROJECTIONMATRIXFLIPPED_OFFSET UNITYSDK_OFFSET(0x14E84370)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISTEMPORALAAENABLED_OFFSET UNITYSDK_OFFSET(0x14E41F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_PUSHBUILTINSHADERCONSTANTSXR_OFFSET UNITYSDK_OFFSET(0x14E7EC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SETVIEWANDPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SETVIEWPROJECTIONANDJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14E84C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SET_XR_OFFSET UNITYSDK_OFFSET(0x14E84C00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CameraData_TypeDefinitionIndex = 48159;

	struct alignas(8) CameraData
	{
		::UnityEngine::Matrix4x4 m_ViewMatrix; // 0x10
		::UnityEngine::Matrix4x4 m_ProjectionMatrix; // 0x50
		::UnityEngine::Matrix4x4 m_JitterMatrix; // 0x90
		::UnityEngine::Matrix4x4 m_PrevViewMatrix; // 0xD0
		::UnityEngine::Matrix4x4 m_PrevProjectionMatrix; // 0x110
		::UnityEngine::Matrix4x4 m_PrevJitterMatrix; // 0x150
		::System::Int32 m_LastUpdateFrame; // 0x190
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* camera; // 0x198
		::UnityEngine::Rendering::Universal::CameraRenderType renderType; // 0x1A0
		::System::Byte _padding1[0x4];
		::UnityEngine::RenderTexture* targetTexture; // 0x1A8
		::UnityEngine::RenderTextureDescriptor cameraTargetDescriptor; // 0x1B0
		::UnityEngine::Rect pixelRect; // 0x1E4
		::System::Boolean useScreenCoordOverride; // 0x1F4
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector4 screenSizeOverride; // 0x1F8
		::UnityEngine::Vector4 screenCoordScaleBias; // 0x208
		::System::Int32 pixelWidth; // 0x218
		::System::Int32 pixelHeight; // 0x21C
		::System::Single aspectRatio; // 0x220
		::System::Single renderScale; // 0x224
		::UnityEngine::Rendering::Universal::ImageScalingMode imageScalingMode; // 0x228
		::UnityEngine::Rendering::Universal::ImageUpscalingFilter upscalingFilter; // 0x22C
		::System::Boolean fsrOverrideSharpness; // 0x230
		::System::Byte _padding3[0x3];
		::System::Single fsrSharpness; // 0x234
		::UnityEngine::Rendering::Universal::HDRColorBufferPrecision hdrColorBufferPrecision; // 0x238
		::System::Boolean clearDepth; // 0x23C
		::System::Byte _padding4[0x3];
		::UnityEngine::CameraType cameraType; // 0x240
		::System::Boolean isDefaultViewport; // 0x244
		::System::Boolean isHdrEnabled; // 0x245
		::System::Boolean allowHDROutput; // 0x246
		::System::Boolean requiresDepthTexture; // 0x247
		::System::Boolean requiresOpaqueTexture; // 0x248
		::System::Boolean postProcessingRequiresDepthTexture; // 0x249
		::System::Boolean xrRendering; // 0x24A
		::System::Boolean stackLastCameraOutputToHDR; // 0x24B
		::UnityEngine::Rendering::SortingCriteria defaultOpaqueSortFlags; // 0x24C
		::UnityEngine::Experimental::Rendering::XRPass* _xr_k__BackingField; // 0x250
		::System::Boolean isStereoEnabled; // 0x258
		::System::Byte _padding5[0x3];
		::System::Single maxShadowDistance; // 0x25C
		::System::Single additionalLightsShadowDistance; // 0x260
		::System::Single perObjectShadowDistance; // 0x264
		::System::Single shadowCasterSizeCullScale; // 0x268
		::System::Boolean postProcessEnabled; // 0x26C
		::System::Boolean stackAnyPostProcessingEnabled; // 0x26D
		::System::Byte _padding6[0x2];
		::System::Collections::Generic::IEnumerator_1<::System::Action_2<::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::CommandBuffer*>*>* captureActions; // 0x270
		::System::Collections::Generic::IEnumerator_1<::System::Action_2<::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::CommandBuffer*>*>* postProcessCaptureActions; // 0x278
		::UnityEngine::LayerMask volumeLayerMask; // 0x280
		::System::Byte _padding7[0x4];
		::UnityEngine::Transform* volumeTrigger; // 0x288
		::System::Boolean isStopNaNEnabled; // 0x290
		::System::Boolean isDitheringEnabled; // 0x291
		::System::Byte _padding8[0x2];
		::UnityEngine::Rendering::Universal::AntialiasingMode antialiasing; // 0x294
		::UnityEngine::Rendering::Universal::AntialiasingQuality antialiasingQuality; // 0x298
		::UnityEngine::Rendering::Universal::Fsr2DebugMode fsr2DebugMode; // 0x29C
		::System::Boolean fsr2SMAA; // 0x2A0
		::System::Byte _padding9[0x7];
		::UnityEngine::Rendering::Universal::ScriptableRenderer* renderer; // 0x2A8
		::System::Boolean resolveFinalTarget; // 0x2B0
		::System::Byte _padding10[0x3];
		::UnityEngine::Vector3 worldSpaceCameraPos; // 0x2B4
		::UnityEngine::Color backgroundColor; // 0x2C0
		::UnityEngine::Rendering::Universal::CommonPersistentData* commonPersistentData; // 0x2D0
		::UnityEngine::Rendering::Universal::MotionVectorsPersistentData* motionVectorsPersistentData; // 0x2D8
		::UnityEngine::Rendering::Universal::TaaPersistentData* taaPersistentData; // 0x2E0
		::UnityEngine::Rendering::Universal::Fsr2PersistentData* fsr2PersistentData; // 0x2E8
		::UnityEngine::Rendering::Universal::TemporalAA_Settings taaSettings; // 0x2F0
		::DLSSRenderer_Settings dlssSettings; // 0x34C
		::System::Boolean isTemporalUpscalingActive; // 0x368
		::System::Byte _padding11[0x7];
		::UnityEngine::Rendering::Universal::MHYDofPersistentData* mhyDofPersistentData; // 0x370
		::UnityEngine::Rendering::Universal::GtaoPersistentData* gtaoPersistentData; // 0x378
		::UnityEngine::Rendering::Universal::VolumetricFogPersistentData* volumetricFogPersistentData; // 0x380
		::UnityEngine::Rendering::Universal::SurfelPersistentData* surfelPersistentData; // 0x388
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hiZCullingPersistentData; // 0x390
		::UnityEngine::Rendering::Universal::GPUVegetationPersistentData* gpuVegetationPersistentData; // 0x398
		::UnityEngine::Rendering::Universal::BeachTerrainPersistentData* beachTerrainPersistentData; // 0x3A0
		::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* heightMapTerrainPersistentData; // 0x3A8
		::UnityEngine::Camera* baseCamera; // 0x3B0
		::UnityEngine::Camera* finalPostBlitHandoffCamera; // 0x3B8
		::FinalPostBlitHandoff* finalPostBlitHandoff; // 0x3C0

		::UnityEngine::Matrix4x4 GetPreviousGPUProjectionMatrix(::System::Boolean FB058E6B33D8DDB4, ::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSGPUPROJECTIONMATRIX_OFFSET))(this, FB058E6B33D8DDB4, F4CE614A1E0ACB6F);
		}

		::System::Boolean IsRenderTargetProjectionMatrixFlipped(::UnityEngine::Rendering::RTHandle* E82EDB15B6C516A7, ::UnityEngine::Rendering::RTHandle* E3BFEC822C6B4AC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISRENDERTARGETPROJECTIONMATRIXFLIPPED_OFFSET))(this, E82EDB15B6C516A7, E3BFEC822C6B4AC6);
		}

		::System::Boolean IsFsr2Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISFSR2ENABLED_OFFSET))(this);
		}

		::System::Boolean get_requireSrgbConversion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_REQUIRESRGBCONVERSION_OFFSET))(this);
		}

		::UnityEngine::ColorGamut get_hdrDisplayColorGamut()
		{
			return ((::UnityEngine::ColorGamut(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HDRDISPLAYCOLORGAMUT_OFFSET))(this);
		}

		::System::Boolean get_resolveToScreen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RESOLVETOSCREEN_OFFSET))(this);
		}

		::System::Boolean get_rendersOverlayUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RENDERSOVERLAYUI_OFFSET))(this);
		}

		::System::Boolean IsDLSSEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISDLSSENABLED_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::XRPassUniversal* get_xrUniversal()
		{
			return ((::UnityEngine::Rendering::Universal::XRPassUniversal*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_XRUNIVERSAL_OFFSET))(this);
		}

		::System::Void PushBuiltinShaderConstantsXR(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean FB058E6B33D8DDB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_PUSHBUILTINSHADERCONSTANTSXR_OFFSET))(this, BA7C6ED53DB25D8F, FB058E6B33D8DDB4);
		}

		::UnityEngine::Matrix4x4 GetGPUProjectionMatrix(::System::Boolean FB058E6B33D8DDB4, ::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIX_OFFSET))(this, FB058E6B33D8DDB4, F4CE614A1E0ACB6F);
		}

		::System::Boolean get_isPreviewCamera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISPREVIEWCAMERA_OFFSET))(this);
		}

		::System::Boolean get_hasNonZeroShadowDistances()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HASNONZEROSHADOWDISTANCES_OFFSET))(this);
		}

		::UnityEngine::RenderTextureDescriptor get_motionVectorDescriptor()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_MOTIONVECTORDESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_isRenderPassSupportedCamera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISRENDERPASSSUPPORTEDCAMERA_OFFSET))(this);
		}

		::System::Boolean IsCameraProjectionMatrixFlipped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISCAMERAPROJECTIONMATRIXFLIPPED_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetViewMatrix(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETVIEWMATRIX_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Void CacheViewProjectionAndJitterMatrix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_CACHEVIEWPROJECTIONANDJITTERMATRIX_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetPreviousViewMatrix(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSVIEWMATRIX_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Boolean get_resetHistory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_RESETHISTORY_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetPreviousProjectionMatrixNoJitter(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPREVIOUSPROJECTIONMATRIXNOJITTER_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Boolean get_isSceneViewCamera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISSCENEVIEWCAMERA_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetGPUProjectionMatrixNoJitter(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIXNOJITTER_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation get_hdrDisplayInformation()
		{
			return ((::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_HDRDISPLAYINFORMATION_OFFSET))(this);
		}

		::UnityEngine::RenderTextureDescriptor get_depthDescriptor()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_DEPTHDESCRIPTOR_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetProjectionMatrixNoJitter(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPROJECTIONMATRIXNOJITTER_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Void SetViewAndProjectionMatrix(::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Matrix4x4 EF65F30F35CCB82C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SETVIEWANDPROJECTIONMATRIX_OFFSET))(this, F780829687CD2246, EF65F30F35CCB82C);
		}

		::System::Void set_xr(::UnityEngine::Experimental::Rendering::XRPass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SET_XR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsTemporalAAEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISTEMPORALAAENABLED_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetGPUProjectionMatrix_1(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETGPUPROJECTIONMATRIX_1_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Boolean IsHandleYFlipped(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_ISHANDLEYFLIPPED_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::UnityEngine::Experimental::Rendering::XRPass* get_xr()
		{
			return ((::UnityEngine::Experimental::Rendering::XRPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_XR_OFFSET))(this);
		}

		::System::Boolean get_isHDROutputActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GET_ISHDROUTPUTACTIVE_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetProjectionMatrix(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_GETPROJECTIONMATRIX_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Void SetViewProjectionAndJitterMatrix(::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Matrix4x4 EF65F30F35CCB82C, ::UnityEngine::Matrix4x4 E2BEBC5B21CFACF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERADATA_SETVIEWPROJECTIONANDJITTERMATRIX_OFFSET))(this, F780829687CD2246, EF65F30F35CCB82C, E2BEBC5B21CFACF1);
		}
	};
}
