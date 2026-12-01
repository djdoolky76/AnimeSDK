#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define SIXWAYLIGHTINGCLOUDPROXY_APPLYBILLBOARDROTATION_OFFSET UNITYSDK_OFFSET(0x1F75F350)
#define SIXWAYLIGHTINGCLOUDPROXY_APPLYPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x1F75F700)
#define SIXWAYLIGHTINGCLOUDPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0x1F75ED60)
#define SIXWAYLIGHTINGCLOUDPROXY_ENSURECOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1F75FFC0)
#define SIXWAYLIGHTINGCLOUDPROXY_GETBILLBOARDTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0x1F760190)
#define SIXWAYLIGHTINGCLOUDPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1F75F170)
#define SIXWAYLIGHTINGCLOUDPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1F75EF50)
#define SIXWAYLIGHTINGCLOUDPROXY_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1F75FDE0)
#define SIXWAYLIGHTINGCLOUDPROXY_REFRESHPROXY_OFFSET UNITYSDK_OFFSET(0x1F75F0F0)
#define SIXWAYLIGHTINGCLOUDPROXY_RESET_OFFSET UNITYSDK_OFFSET(0x1F75F2C0)
#define SIXWAYLIGHTINGCLOUDPROXY_SETRENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0x1F75EDB0)
#define SIXWAYLIGHTINGCLOUDPROXY_SETTEXTUREIFVALID_OFFSET UNITYSDK_OFFSET(0x1F75FE30)
#define SIXWAYLIGHTINGCLOUDPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F7603F0)
#define SIXWAYLIGHTINGCLOUDPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1F760320)

inline static constexpr unsigned int SixWayLightingCloudProxy_TypeDefinitionIndex = 27221;

class SixWayLightingCloudProxy : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet_UseMaskTexId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6940);
	}
	static ::System::Int32* StaticGet_SunEulerAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6944);
	}
	static ::System::Int32* StaticGet_UseCustomSunDirId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6948);
	}
	static ::System::Int32* StaticGet_CloudLightingRtbId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x694C);
	}
	static ::System::Int32* StaticGet_MaskTexTilingId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6950);
	}
	static ::System::Int32* StaticGet_CameraFadeDistanceId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6954);
	}
	static ::System::Int32* StaticGet_MaskTexFlowId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6958);
	}
	static ::System::Int32* StaticGet_DistortionTexId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x695C);
	}
	static ::System::Int32* StaticGet_CustomSkyLightColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6960);
	}
	static ::System::Int32* StaticGet_FogIntensityId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6964);
	}
	static ::System::Int32* StaticGet_UseCustomSkyLightColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6968);
	}
	static ::System::Int32* StaticGet_MaskTexId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x696C);
	}
	static ::System::Int32* StaticGet_DistortionPowerId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6970);
	}
	static ::System::Int32* StaticGet_CustomSunLightColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6974);
	}
	static ::System::Int32* StaticGet_SoftParticlesNearFadeDistanceId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6978);
	}
	static ::System::Int32* StaticGet_UseCustomSunLightColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x697C);
	}
	static ::System::Int32* StaticGet_MainColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6980);
	}
	static ::System::Int32* StaticGet_AlphaPowerId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6984);
	}
	static ::System::Int32* StaticGet_LightmapFlowId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6988);
	}
	static ::System::Int32* StaticGet_SoftParticlesId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x698C);
	}
	static ::System::Int32* StaticGet_SoftParticlesFarFadeDistanceId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6990);
	}
	static ::System::Int32* StaticGet_DistortionTexSpeedId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6994);
	}
	static ::System::Int32* StaticGet_CloudLightingLdfId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SixWayLightingCloudProxy_TypeDefinitionIndex)->GetStaticField(0x6998);
	}
	::UnityEngine::Texture2D* cloudLightingRTB; // 0x18
	::UnityEngine::Texture2D* cloudLightingLDF; // 0x20
	::UnityEngine::Vector2 lightmapFlow; // 0x28
	::UnityEngine::Texture2D* distortionTex; // 0x30
	::UnityEngine::Vector2 distortionTexSpeed; // 0x38
	::System::Single distortionPower; // 0x40
	::System::Boolean useMaskTex; // 0x44
	::System::Byte _padding0[0x3];
	::UnityEngine::Texture2D* maskTex; // 0x48
	::UnityEngine::Vector2 maskTexTiling; // 0x50
	::UnityEngine::Vector2 maskTexFlow; // 0x58
	::UnityEngine::Color mainColor; // 0x60
	::System::Single alphaPower; // 0x70
	::System::Single cameraFadeDistance; // 0x74
	::System::Boolean isBillboard; // 0x78
	::System::Byte _padding1[0x7];
	::UnityEngine::Camera* billboardCamera; // 0x80
	::System::Single billboardYawOffset; // 0x88
	::System::Boolean useCustomSunDir; // 0x8C
	::System::Byte _padding2[0x3];
	::UnityEngine::Vector3 sunEulerAngle; // 0x90
	::System::Boolean useCustomSunLightColor; // 0x9C
	::System::Byte _padding3[0x3];
	::UnityEngine::Color customSunLightColor; // 0xA0
	::System::Boolean useCustomSkyLightColor; // 0xB0
	::System::Byte _padding4[0x3];
	::UnityEngine::Color customSkyLightColor; // 0xB4
	::System::Boolean softParticles; // 0xC4
	::System::Byte _padding5[0x3];
	::System::Single softParticlesNearFadeDistance; // 0xC8
	::System::Single softParticlesFarFadeDistance; // 0xCC
	::System::Single fogIntensity; // 0xD0
	::System::Byte _padding6[0x4];
	::UnityEngine::Renderer* cachedRenderer; // 0xD8
	::UnityEngine::MaterialPropertyBlock* mpb; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY__CCTOR_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_AWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_RESET_OFFSET))(this);
	}

	::System::Void RefreshProxy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_REFRESHPROXY_OFFSET))(this);
	}

	::System::Void OnLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_ONLATEUPDATE_OFFSET))(this);
	}

	::System::Void ApplyPropertyBlock()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_APPLYPROPERTYBLOCK_OFFSET))(this);
	}

	::System::Void SetTextureIfValid(::System::Int32 propertyId, ::UnityEngine::Texture* texture)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_SETTEXTUREIFVALID_OFFSET))(this, propertyId, texture);
	}

	::System::Void EnsureComponents()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_ENSURECOMPONENTS_OFFSET))(this);
	}

	::System::Void SetRendererVisible(::System::Boolean visible)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_SETRENDERERVISIBLE_OFFSET))(this, visible);
	}

	::System::Void ApplyBillboardRotation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_APPLYBILLBOARDROTATION_OFFSET))(this);
	}

	::UnityEngine::Camera* GetBillboardTargetCamera()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIXWAYLIGHTINGCLOUDPROXY_GETBILLBOARDTARGETCAMERA_OFFSET))(this);
	}
};
