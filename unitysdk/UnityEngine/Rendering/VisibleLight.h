#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LightShadowResolution.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLightFlags.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ShadingLayerMask.h"

namespace System { class Object; }
namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1505CD20)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1505C370)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1505C820)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_CHARACTERSHADOWCOLORINTENSITY_OFFSET UNITYSDK_OFFSET(0x1505CC70)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_DISABLECHARACTERRAMPLIGHTING_OFFSET UNITYSDK_OFFSET(0x1505C320)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_FALLOFFEXPONENT_OFFSET UNITYSDK_OFFSET(0x1505CEB0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_FINALCOLOR_OFFSET UNITYSDK_OFFSET(0x1505CDA0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_HASCOOKIE_OFFSET UNITYSDK_OFFSET(0x1505CD00)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x1505C810)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHTINSTANCEID_OFFSET UNITYSDK_OFFSET(0x1505C330)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x1505CDC0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHT_OFFSET UNITYSDK_OFFSET(0x1505CE00)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x1505CCC0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_PIPELINESOFTSHADOWQUALITY_OFFSET UNITYSDK_OFFSET(0x1505C340)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RANGE_OFFSET UNITYSDK_OFFSET(0x1505CC60)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1505CE80)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RIMLIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x1505CEA0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1505C360)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x1505CCF0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWNEARPLANE_OFFSET UNITYSDK_OFFSET(0x1505CDD0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWNORMALBIAS_OFFSET UNITYSDK_OFFSET(0x1505CE60)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWRESOLUTIONTIER_OFFSET UNITYSDK_OFFSET(0x1505CE50)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1505CCA0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x1505CC50)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x1505CCB0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWS_OFFSET UNITYSDK_OFFSET(0x1505CE90)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWVIRTUALPULLBACK_OFFSET UNITYSDK_OFFSET(0x1505C350)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SPECULARINTENSITY_OFFSET UNITYSDK_OFFSET(0x1505CDF0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SPOTANGLE_OFFSET UNITYSDK_OFFSET(0x1505CD10)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_USEEXPONENTIALFALLOFF_OFFSET UNITYSDK_OFFSET(0x1505CE70)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_GET_USEPIPELINESHADOWSETTINGS_OFFSET UNITYSDK_OFFSET(0x1505CDB0)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_SET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x1505C310)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_SET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x1505CC80)
#define UNITYENGINE_RENDERING_VISIBLELIGHT_SET_RANGE_OFFSET UNITYSDK_OFFSET(0x1505CDE0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VisibleLight_TypeDefinitionIndex = 52271;

	struct alignas(4) VisibleLight
	{
		::UnityEngine::LightType m_LightType; // 0x10
		::UnityEngine::Color m_FinalColor; // 0x14
		::System::Single m_CharacterShadowColorIntensity; // 0x24
		::System::UInt32 m_DisableCharacterRampLighting; // 0x28
		::System::UInt32 m_UseExponentialFalloff; // 0x2C
		::System::Single m_FalloffExponent; // 0x30
		::System::Single m_SpecularIntensity; // 0x34
		::System::Single m_RimLightIntensity; // 0x38
		::UnityEngine::Rect m_ScreenRect; // 0x3C
		::UnityEngine::Matrix4x4 m_LocalToWorldMatrix; // 0x4C
		::System::Single m_Range; // 0x8C
		::System::Single m_SpotAngle; // 0x90
		::System::Int32 m_InstanceId; // 0x94
		::UnityEngine::Rendering::VisibleLightFlags m_Flags; // 0x98
		::System::Int32 m_RenderingLayerMask; // 0x9C
		::UnityEngine::ShadingLayerMask m_ShadingLayerMask; // 0xA0
		::System::Single m_Intensity; // 0xA4
		::UnityEngine::LightShadows m_Shadows; // 0xA8
		::System::Single m_ShadowStrength; // 0xAC
		::System::Single m_ShadowBias; // 0xB0
		::System::Single m_ShadowNormalBias; // 0xB4
		::System::Single m_ShadowNearPlane; // 0xB8
		::UnityEngine::Rendering::LightShadowResolution m_ShadowResolution; // 0xBC
		::System::Int32 m_ShadowResolutionTier; // 0xC0
		::System::Int32 m_PipelineSoftShadowQuality; // 0xC4
		::System::Single m_ShadowSpotAngle; // 0xC8
		::System::Single m_ShadowVirtualPullback; // 0xCC

		::System::Void set_lightType(::UnityEngine::LightType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_SET_LIGHTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_disableCharacterRampLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_DISABLECHARACTERRAMPLIGHTING_OFFSET))(this);
		}

		::System::Int32 get_lightInstanceId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHTINSTANCEID_OFFSET))(this);
		}

		::System::Int32 get_pipelineSoftShadowQuality()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_PIPELINESOFTSHADOWQUALITY_OFFSET))(this);
		}

		::System::Single get_shadowVirtualPullback()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWVIRTUALPULLBACK_OFFSET))(this);
		}

		::UnityEngine::ShadingLayerMask get_shadingLayerMask()
		{
			return ((::UnityEngine::ShadingLayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADINGLAYERMASK_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::VisibleLight EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::VisibleLight))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Single get_intensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_INTENSITY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_shadowSpotAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWSPOTANGLE_OFFSET))(this);
		}

		::System::Single get_range()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RANGE_OFFSET))(this);
		}

		::System::Single get_characterShadowColorIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_CHARACTERSHADOWCOLORINTENSITY_OFFSET))(this);
		}

		::System::Void set_localToWorldMatrix(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_SET_LOCALTOWORLDMATRIX_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::LightShadowResolution get_shadowResolution()
		{
			return ((::UnityEngine::Rendering::LightShadowResolution(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWRESOLUTION_OFFSET))(this);
		}

		::System::Single get_shadowStrength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWSTRENGTH_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_localToWorldMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LOCALTOWORLDMATRIX_OFFSET))(this);
		}

		::System::Single get_shadowBias()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWBIAS_OFFSET))(this);
		}

		::System::Boolean get_hasCookie()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_HASCOOKIE_OFFSET))(this);
		}

		::System::Single get_spotAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SPOTANGLE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::Color get_finalColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_FINALCOLOR_OFFSET))(this);
		}

		::System::Boolean get_usePipelineShadowSettings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_USEPIPELINESHADOWSETTINGS_OFFSET))(this);
		}

		::UnityEngine::LightType get_lightType()
		{
			return ((::UnityEngine::LightType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHTTYPE_OFFSET))(this);
		}

		::System::Single get_shadowNearPlane()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWNEARPLANE_OFFSET))(this);
		}

		::System::Void set_range(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_SET_RANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_specularIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SPECULARINTENSITY_OFFSET))(this);
		}

		::UnityEngine::Light* get_light()
		{
			return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_LIGHT_OFFSET))(this);
		}

		::System::Int32 get_shadowResolutionTier()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWRESOLUTIONTIER_OFFSET))(this);
		}

		::System::Single get_shadowNormalBias()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWNORMALBIAS_OFFSET))(this);
		}

		::System::Boolean get_useExponentialFalloff()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_USEEXPONENTIALFALLOFF_OFFSET))(this);
		}

		::System::Int32 get_renderingLayerMask()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RENDERINGLAYERMASK_OFFSET))(this);
		}

		::UnityEngine::LightShadows get_shadows()
		{
			return ((::UnityEngine::LightShadows(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_SHADOWS_OFFSET))(this);
		}

		::System::Single get_rimLightIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_RIMLIGHTINTENSITY_OFFSET))(this);
		}

		::System::Single get_falloffExponent()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLELIGHT_GET_FALLOFFEXPONENT_OFFSET))(this);
		}
	};
}
