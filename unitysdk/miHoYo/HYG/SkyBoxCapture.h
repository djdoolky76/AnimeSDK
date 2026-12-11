#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/SkyBoxCapture_CaptureFaceType.h"
#include "unitysdk/miHoYo/HYG/SkyBoxCapture_CaptureSkyBoxSizeType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG { class EnviroSkyNew; }

#define MIHOYO_HYG_SKYBOXCAPTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0x8E51D90)
#define MIHOYO_HYG_SKYBOXCAPTURE_ENABLECAPTURECAMERA_OFFSET UNITYSDK_OFFSET(0x8E53730)
#define MIHOYO_HYG_SKYBOXCAPTURE_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x8E52D80)
#define MIHOYO_HYG_SKYBOXCAPTURE_GET_HDRRTFORMAT_OFFSET UNITYSDK_OFFSET(0x8E52D40)
#define MIHOYO_HYG_SKYBOXCAPTURE_GET_ISINEDITMODE_OFFSET UNITYSDK_OFFSET(0x8E537D0)
#define MIHOYO_HYG_SKYBOXCAPTURE_INITIALCAMERA_OFFSET UNITYSDK_OFFSET(0x8E51ED0)
#define MIHOYO_HYG_SKYBOXCAPTURE_INITIALMATERIAL_OFFSET UNITYSDK_OFFSET(0x8E521C0)
#define MIHOYO_HYG_SKYBOXCAPTURE_INITIALRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x8E52750)
#define MIHOYO_HYG_SKYBOXCAPTURE_INITIALTIMEVCLEVELANDWEATHER_OFFSET UNITYSDK_OFFSET(0x8E52E40)
#define MIHOYO_HYG_SKYBOXCAPTURE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8E532A0)
#define MIHOYO_HYG_SKYBOXCAPTURE_LINEARTOGAMMA_OFFSET UNITYSDK_OFFSET(0x8E531B0)
#define MIHOYO_HYG_SKYBOXCAPTURE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8E53B10)
#define MIHOYO_HYG_SKYBOXCAPTURE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8E52FB0)
#define MIHOYO_HYG_SKYBOXCAPTURE_ONTODINITIALIZED_OFFSET UNITYSDK_OFFSET(0x8E53930)
#define MIHOYO_HYG_SKYBOXCAPTURE_ONWORLDSHIFTOFFSETCHANGE_OFFSET UNITYSDK_OFFSET(0x8E53FE0)
#define MIHOYO_HYG_SKYBOXCAPTURE_SETBASISTRANSPOSEDMATRIX_OFFSET UNITYSDK_OFFSET(0x8E537E0)
#define MIHOYO_HYG_SKYBOXCAPTURE_UPDATECAPTURECAMERA_OFFSET UNITYSDK_OFFSET(0x8E53470)
#define MIHOYO_HYG_SKYBOXCAPTURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E523B0)
#define MIHOYO_HYG_SKYBOXCAPTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E53AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyBoxCapture_TypeDefinitionIndex = 21530;

	class SkyBoxCapture : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::String** StaticGet_CAPTURE_SKYBOX_TEX_HDR_NAME()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x7DE0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_kCubemapOrthoBases()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x7DE8, 2);
		}
		static ::System::String** StaticGet_CAPTURE_SKYBOX_TEX_NAME()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x7DF0, 2);
		}
		static ::System::Int32* StaticGet_LATEST_UPDATE_FRAME_THRESH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x64D4, 1);
		}
		static ::System::Boolean* StaticGet_setCapturedSkyBoxMapEvenDataInvalid()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x64D8, 1);
		}
		static ::System::Boolean* StaticGet_useReflection()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x64D9, 1);
		}
		static ::System::Int32* StaticGet_FRAME_THRESH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyBoxCapture_TypeDefinitionIndex)->GetStaticField(0x64DC, 1);
		}
		::miHoYo::HYG::SkyBoxCapture_CaptureSkyBoxSizeType CaptureSize; // 0x20
		::System::Int32 NearPlane; // 0x24
		::System::Single UpdateFrequency; // 0x28
		::UnityEngine::LayerMask CaptureLayers; // 0x2C
		::System::Single reflectionIntensity; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* m_SkyBoxCaptureCamera; // 0x38
		::UnityEngine::Camera* m_MainCam; // 0x40
		::System::Int32 m_CaptureSkyBoxPropID; // 0x48
		::System::Int32 m_CaptureSkyBoxHDRPropID; // 0x4C
		::UnityEngine::RenderTexture* m_CapturedSkyBoxMap; // 0x50
		::System::Boolean m_CapturedSkyBoxMapDataValid; // 0x58
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector4 m_CapturedSkyBoxMapHDR; // 0x5C
		::System::Single m_PrevTime; // 0x6C
		::System::Single m_Ratio; // 0x70
		::System::Byte _padding2[0x4];
		::UnityEngine::RenderTexture* m_CapturedTarget; // 0x78
		::UnityEngine::Rendering::CommandBuffer* m_CaptureCameraAfterTransparent; // 0x80
		::UnityEngine::Rendering::CommandBuffer* m_CaptureCameraBeforeForwardOpaque; // 0x88
		::UnityEngine::Rendering::CommandBuffer* m_CaptureCameraAfterForwardOpaque; // 0x90
		::UnityEngine::Material* m_CopyMaterial; // 0x98
		::UnityEngine::Shader* m_CopyRGBMShader; // 0xA0
		::miHoYo::HYG::EnviroSkyNew* m_EnviroSky; // 0xA8
		::miHoYo::HYG::SkyBoxCapture_CaptureFaceType m_curFrameRenderFace; // 0xB0
		::System::Boolean m_DoRefresh; // 0xB4
		::System::Byte _padding3[0x3];
		::UnityEngine::Matrix4x4 m_Translate; // 0xB8
		::System::Int32 m_LastCaptureFrame; // 0xF8
		::System::Byte _padding4[0x4];
		::UnityEngine::Rendering::CommandBuffer* _waterRippleCb; // 0x100
		::UnityEngine::RenderTexture* _waterRippleRT; // 0x108
		::UnityEngine::ParticleSystemRenderer* _rainRipplePSRendererFrom; // 0x110
		::UnityEngine::ParticleSystemRenderer* _rainRipplePSRendererTo; // 0x118
		::System::Boolean _haveAddWaterRippleCB; // 0x120
		::System::Boolean _haveInitRippleResources; // 0x121

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_AWAKE_OFFSET))(this);
		}

		::System::Void InitialCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_INITIALCAMERA_OFFSET))(this);
		}

		::System::Void InitialMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_INITIALMATERIAL_OFFSET))(this);
		}

		::System::Void InitialRenderTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_INITIALRENDERTEXTURE_OFFSET))(this);
		}

		::UnityEngine::RenderTextureFormat get_hdrRTFormat()
		{
			return ((::UnityEngine::RenderTextureFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_GET_HDRRTFORMAT_OFFSET))(this);
		}

		::System::Void InitialTimeVCLevelAndWeather()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_INITIALTIMEVCLEVELANDWEATHER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_ONENABLE_OFFSET))(this);
		}

		static ::System::Void LinearToGamma(::UnityEngine::Color BAD48B0528DD8818, ::UnityEngine::Color& B0692C902BD2E05D)
		{
			return ((::System::Void(*)(::UnityEngine::Color, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_LINEARTOGAMMA_OFFSET))(BAD48B0528DD8818, B0692C902BD2E05D);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UpdateCaptureCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_UPDATECAPTURECAMERA_OFFSET))(this);
		}

		::System::Void ForceUpdate(::System::Boolean AEEC4D9D208FF6B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_FORCEUPDATE_OFFSET))(this, AEEC4D9D208FF6B3);
		}

		::System::Void SetBasisTransposedMatrix(::UnityEngine::Matrix4x4& F1CD1F88EA7405C7, ::UnityEngine::Vector3& B634BCADECB41C76, ::UnityEngine::Vector3& A53F198009F0FB21, ::UnityEngine::Vector3& E0A1E58F98646008)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_SETBASISTRANSPOSEDMATRIX_OFFSET))(this, F1CD1F88EA7405C7, B634BCADECB41C76, A53F198009F0FB21, E0A1E58F98646008);
		}

		::System::Void EnableCaptureCamera(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_ENABLECAPTURECAMERA_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void OnTODInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_ONTODINITIALIZED_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_isInEditMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_GET_ISINEDITMODE_OFFSET))(this);
		}

		::System::Void OnWorldShiftOffsetChange(::UnityEngine::Vector3 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXCAPTURE_ONWORLDSHIFTOFFSETCHANGE_OFFSET))(this, A9B543FB0CE9D405);
		}
	};
}
