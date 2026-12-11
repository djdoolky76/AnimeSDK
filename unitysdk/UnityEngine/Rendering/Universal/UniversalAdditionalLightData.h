#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLayerEnum.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F0A340)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_ADDITIONALLIGHTSSHADOWRESOLUTIONTIER_OFFSET UNITYSDK_OFFSET(0x14F09990)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_CUSTOMSHADOWLAYERS_OFFSET UNITYSDK_OFFSET(0x14F09960)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTCOOKIEOFFSET_OFFSET UNITYSDK_OFFSET(0x14F099B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTCOOKIESIZE_OFFSET UNITYSDK_OFFSET(0x14F098C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14F09970)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHT_OFFSET UNITYSDK_OFFSET(0x14F095F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_RENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14F09A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14F09980)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWRENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14F09860)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x14F09A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWVIRTUALPULLBACK_OFFSET UNITYSDK_OFFSET(0x14F09AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SOFTSHADOWQUALITY_OFFSET UNITYSDK_OFFSET(0x14F099D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_USEPIPELINESETTINGS_OFFSET UNITYSDK_OFFSET(0x14F09AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14F09820)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F09870)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F09810)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F09480)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x14F09AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14F09A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_PUSHSHADOWSETTINGSTOLIGHT_OFFSET UNITYSDK_OFFSET(0x14F096A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_CUSTOMSHADOWLAYERS_OFFSET UNITYSDK_OFFSET(0x14F099C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTCOOKIEOFFSET_OFFSET UNITYSDK_OFFSET(0x14F0A330)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTCOOKIESIZE_OFFSET UNITYSDK_OFFSET(0x14F09840)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14F09850)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_RENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14F09830)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14F09A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWRENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14F099A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x14F0A310)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWVIRTUALPULLBACK_OFFSET UNITYSDK_OFFSET(0x14F097F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SOFTSHADOWQUALITY_OFFSET UNITYSDK_OFFSET(0x14F098D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_USEPIPELINESETTINGS_OFFSET UNITYSDK_OFFSET(0x14F09690)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F098E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F099E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalAdditionalLightData_TypeDefinitionIndex = 48423;

	class UniversalAdditionalLightData : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_AdditionalLightsShadowDefaultCustomResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6E8, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowResolutionTierHigh()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6EC, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowMinimumResolution()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6F0, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowResolutionTierLow()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6F4, 1);
		}
		static ::System::Int32* StaticGet_m_SphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6F8, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowResolutionTierCustom()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB6FC, 1);
		}
		static ::System::Int32* StaticGet_m_SphereLandOn()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB700, 1);
		}
		static ::System::Int32* StaticGet_m_SphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB704, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowDefaultResolutionTier()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB708, 1);
		}
		static ::System::Int32* StaticGet_AdditionalLightsShadowResolutionTierMedium()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalLightData_TypeDefinitionIndex)->GetStaticField(0xB70C, 1);
		}
		// static const ::System::Int32 k_SoftShadowQualityUnspecified = -0x1; // 0x0
		::System::Int32 m_Version; // 0x20
		::System::Boolean m_UsePipelineSettings; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 m_AdditionalLightsShadowResolutionTier; // 0x28
		::UnityEngine::Rendering::Universal::LightLayerEnum m_LightLayerMask; // 0x2C
		::System::UInt32 m_RenderingLayers; // 0x30
		::System::Boolean m_CustomShadowLayers; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::LightLayerEnum m_ShadowLayerMask; // 0x38
		::System::UInt32 m_ShadowRenderingLayers; // 0x3C
		::UnityEngine::Vector2 m_LightCookieSize; // 0x40
		::UnityEngine::Vector2 m_LightCookieOffset; // 0x48
		::UnityEngine::Rendering::Universal::SoftShadowQuality m_SoftShadowQuality; // 0x50
		::System::Single m_ShadowSpotAngle; // 0x54
		::System::Single m_ShadowVirtualPullback; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::Light* m_Light; // 0x60

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONDESTROY_OFFSET))(this);
		}

		::System::Void set_usePipelineSettings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_USEPIPELINESETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shadowVirtualPullback(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWVIRTUALPULLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Int32 get_version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_renderingLayers(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_RENDERINGLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightCookieSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTCOOKIESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightLayerMask(::UnityEngine::Rendering::Universal::LightLayerEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightLayerEnum))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_shadowRenderingLayers()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWRENDERINGLAYERS_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_lightCookieSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTCOOKIESIZE_OFFSET))(this);
		}

		::System::Void set_softShadowQuality(::UnityEngine::Rendering::Universal::SoftShadowQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SoftShadowQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SOFTSHADOWQUALITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_customShadowLayers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_CUSTOMSHADOWLAYERS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LightLayerEnum get_lightLayerMask()
		{
			return ((::UnityEngine::Rendering::Universal::LightLayerEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTLAYERMASK_OFFSET))(this);
		}

		::System::Void PushShadowSettingsToLight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_PUSHSHADOWSETTINGSTOLIGHT_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LightLayerEnum get_shadowLayerMask()
		{
			return ((::UnityEngine::Rendering::Universal::LightLayerEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWLAYERMASK_OFFSET))(this);
		}

		::System::Int32 get_additionalLightsShadowResolutionTier()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_ADDITIONALLIGHTSSHADOWRESOLUTIONTIER_OFFSET))(this);
		}

		::System::Void set_shadowRenderingLayers(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWRENDERINGLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_lightCookieOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHTCOOKIEOFFSET_OFFSET))(this);
		}

		::System::Void set_customShadowLayers(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_CUSTOMSHADOWLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::SoftShadowQuality get_softShadowQuality()
		{
			return ((::UnityEngine::Rendering::Universal::SoftShadowQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SOFTSHADOWQUALITY_OFFSET))(this);
		}

		::System::Single get_shadowSpotAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWSPOTANGLE_OFFSET))(this);
		}

		::System::UInt32 get_renderingLayers()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_RENDERINGLAYERS_OFFSET))(this);
		}

		::System::Void set_shadowLayerMask(::UnityEngine::Rendering::Universal::LightLayerEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightLayerEnum))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Light* get_Light()
		{
			return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_LIGHT_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean get_usePipelineSettings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_USEPIPELINESETTINGS_OFFSET))(this);
		}

		::System::Single get_shadowVirtualPullback()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_GET_SHADOWVIRTUALPULLBACK_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void set_shadowSpotAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_SHADOWSPOTANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightCookieOffset(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_SET_LIGHTCOOKIEOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALLIGHTDATA_AWAKE_OFFSET))(this);
		}
	};
}
