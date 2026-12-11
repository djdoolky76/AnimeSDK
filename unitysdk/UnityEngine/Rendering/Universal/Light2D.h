#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2D_ComponentVersions.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2D_LightType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2D_NormalMapQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Light2D_OverlapOperation.h"
#include "unitysdk/UnityEngine/U2D/Light2DBase.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Sprite; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_AWAKE_OFFSET UNITYSDK_OFFSET(0x14E69E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_CACHEVALUES_OFFSET UNITYSDK_OFFSET(0x14E69BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GETTOPMOSTLITLAYER_OFFSET UNITYSDK_OFFSET(0x14E69C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_AFFECTEDSORTINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14E69BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_ALPHABLENDONOVERLAP_OFFSET UNITYSDK_OFFSET(0x14E695D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_BLENDSTYLEINDEX_OFFSET UNITYSDK_OFFSET(0x14E69EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_BOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14E69F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x14E69E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_FALLOFFINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_HASCACHEDMESH_OFFSET UNITYSDK_OFFSET(0x14E697E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_INDICES_OFFSET UNITYSDK_OFFSET(0x14E69F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69670)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_ISPOINTLIGHT_OFFSET UNITYSDK_OFFSET(0x14E69F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTCOOKIESPRITEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x14E695E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTCOOKIESPRITE_OFFSET UNITYSDK_OFFSET(0x14E695C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTMESH_OFFSET UNITYSDK_OFFSET(0x14E3F4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTORDER_OFFSET UNITYSDK_OFFSET(0x14E69E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x14E697C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_NORMALMAPDISTANCE_OFFSET UNITYSDK_OFFSET(0x14E6A030)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_NORMALMAPQUALITY_OFFSET UNITYSDK_OFFSET(0x14E69FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_OVERLAPOPERATION_OFFSET UNITYSDK_OFFSET(0x14E69DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTDISTANCE_OFFSET UNITYSDK_OFFSET(0x14E69820)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTINNERANGLE_OFFSET UNITYSDK_OFFSET(0x14E696A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTINNERRADIUS_OFFSET UNITYSDK_OFFSET(0x14E69DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTOUTERANGLE_OFFSET UNITYSDK_OFFSET(0x14E69F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTOUTERRADIUS_OFFSET UNITYSDK_OFFSET(0x14E696B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTQUALITY_OFFSET UNITYSDK_OFFSET(0x14E6A020)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_RENDERVOLUMETRICSHADOWS_OFFSET UNITYSDK_OFFSET(0x14E48770)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWSENABLED_OFFSET UNITYSDK_OFFSET(0x14E69BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWVOLUMEINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E68ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTFALLOFFSIZE_OFFSET UNITYSDK_OFFSET(0x14E69850)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICANGLEOFFSET_OFFSET UNITYSDK_OFFSET(0x14E69840)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICRADIUS_OFFSET UNITYSDK_OFFSET(0x14E69680)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICSIDES_OFFSET UNITYSDK_OFFSET(0x14E6A000)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPEPATH_OFFSET UNITYSDK_OFFSET(0x14E69880)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x14E695B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEINTENSITYENABLED_OFFSET UNITYSDK_OFFSET(0x14E69FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEOPACITY_OFFSET UNITYSDK_OFFSET(0x14E69F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMETRICSHADOWSENABLED_OFFSET UNITYSDK_OFFSET(0x14E69E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ISLITLAYER_OFFSET UNITYSDK_OFFSET(0x14E68A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14E68F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_MARKFORUPDATE_OFFSET UNITYSDK_OFFSET(0x14E69F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14E68EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14E69B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14E69ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14E696C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SETSHAPEPATH_OFFSET UNITYSDK_OFFSET(0x14E69F50)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_BLENDSTYLEINDEX_OFFSET UNITYSDK_OFFSET(0x14E69EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_BOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14E69EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x14E69660)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_FALLOFFINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_INDICES_OFFSET UNITYSDK_OFFSET(0x14E69870)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTCOOKIESPRITE_OFFSET UNITYSDK_OFFSET(0x14E69FC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTORDER_OFFSET UNITYSDK_OFFSET(0x14E69860)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x14E69B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_OVERLAPOPERATION_OFFSET UNITYSDK_OFFSET(0x14E68EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTINNERANGLE_OFFSET UNITYSDK_OFFSET(0x14E69FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTINNERRADIUS_OFFSET UNITYSDK_OFFSET(0x14E69FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTOUTERANGLE_OFFSET UNITYSDK_OFFSET(0x14E69830)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTOUTERRADIUS_OFFSET UNITYSDK_OFFSET(0x14E69DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E699C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWSENABLED_OFFSET UNITYSDK_OFFSET(0x14E6A010)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWVOLUMEINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E69DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPELIGHTFALLOFFSIZE_OFFSET UNITYSDK_OFFSET(0x14E69690)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPELIGHTPARAMETRICRADIUS_OFFSET UNITYSDK_OFFSET(0x14E69E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPEPATH_OFFSET UNITYSDK_OFFSET(0x14E69B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VERTICES_OFFSET UNITYSDK_OFFSET(0x14E69890)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMEINTENSITYENABLED_OFFSET UNITYSDK_OFFSET(0x14E69E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMEINTENSITY_OFFSET UNITYSDK_OFFSET(0x14E699E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMETRICSHADOWSENABLED_OFFSET UNITYSDK_OFFSET(0x14E697D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATEBOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14E69330)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0x14E68F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATESPRITEMESH_OFFSET UNITYSDK_OFFSET(0x14E698A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D__CTOR_OFFSET UNITYSDK_OFFSET(0x14E699F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2D_TypeDefinitionIndex = 48081;

	class Light2D : public ::UnityEngine::U2D::Light2DBase
	{
	public:
		// static const ::UnityEngine::Rendering::Universal::Light2D_ComponentVersions k_CurrentComponentVersion = 0x1; // 0x0
		::UnityEngine::Rendering::Universal::Light2D_ComponentVersions m_ComponentVersion; // 0x20
		::UnityEngine::Rendering::Universal::Light2D_LightType m_LightType; // 0x24
		::System::Int32 m_BlendStyleIndex; // 0x28
		::System::Single m_FalloffIntensity; // 0x2C
		::UnityEngine::Color m_Color; // 0x30
		::System::Single m_Intensity; // 0x40
		::System::Single m_LightVolumeIntensity; // 0x44
		::System::Boolean m_LightVolumeIntensityEnabled; // 0x48
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::Int32>* m_ApplyToSortingLayers; // 0x50
		::UnityEngine::Sprite* m_LightCookieSprite; // 0x58
		::UnityEngine::Sprite* m_DeprecatedPointLightCookieSprite; // 0x60
		::System::Int32 m_LightOrder; // 0x68
		::System::Boolean m_AlphaBlendOnOverlap; // 0x6C
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::Light2D_OverlapOperation m_OverlapOperation; // 0x70
		::System::Single m_NormalMapDistance; // 0x74
		::UnityEngine::Rendering::Universal::Light2D_NormalMapQuality m_NormalMapQuality; // 0x78
		::System::Boolean m_UseNormalMap; // 0x7C
		::System::Boolean m_ShadowIntensityEnabled; // 0x7D
		::System::Byte _padding2[0x2];
		::System::Single m_ShadowIntensity; // 0x80
		::System::Boolean m_ShadowVolumeIntensityEnabled; // 0x84
		::System::Byte _padding3[0x3];
		::System::Single m_ShadowVolumeIntensity; // 0x88
		::System::Byte _padding4[0x4];
		::UnityEngine::Mesh* m_Mesh; // 0x90
		::Il2CppArray<::System::Object*>* m_Vertices; // 0x98
		::Il2CppArray<::System::UInt16>* m_Triangles; // 0xA0
		::System::Int32 m_PreviousLightCookieSprite; // 0xA8
		::UnityEngine::Vector3 m_CachedPosition; // 0xAC
		::UnityEngine::Bounds m_LocalBounds; // 0xB8
		::UnityEngine::BoundingSphere _boundingSphere_k__BackingField; // 0xD0
		::System::Boolean forceUpdate; // 0xE0
		::System::Byte _padding5[0x3];
		::System::Single m_PointLightInnerAngle; // 0xE4
		::System::Single m_PointLightOuterAngle; // 0xE8
		::System::Single m_PointLightInnerRadius; // 0xEC
		::System::Single m_PointLightOuterRadius; // 0xF0
		::System::Int32 m_ShapeLightParametricSides; // 0xF4
		::System::Single m_ShapeLightParametricAngleOffset; // 0xF8
		::System::Single m_ShapeLightParametricRadius; // 0xFC
		::System::Single m_ShapeLightFalloffSize; // 0x100
		::UnityEngine::Vector2 m_ShapeLightFalloffOffset; // 0x104
		::System::Byte _padding6[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* m_ShapePath; // 0x110
		::System::Single m_PreviousShapeLightFalloffSize; // 0x118
		::System::Int32 m_PreviousShapeLightParametricSides; // 0x11C
		::System::Single m_PreviousShapeLightParametricAngleOffset; // 0x120
		::System::Single m_PreviousShapeLightParametricRadius; // 0x124
		::System::Int32 m_PreviousShapePathHash; // 0x128
		::UnityEngine::Rendering::Universal::Light2D_LightType m_PreviousLightType; // 0x12C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D__CTOR_OFFSET))(this);
		}

		::System::Single get_shadowVolumeIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWVOLUMEINTENSITY_OFFSET))(this);
		}

		::System::Void set_overlapOperation(::UnityEngine::Rendering::Universal::Light2D_OverlapOperation E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Light2D_OverlapOperation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_OVERLAPOPERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_LATEUPDATE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_vertices()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VERTICES_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_lightCookieSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTCOOKIESPRITE_OFFSET))(this);
		}

		::System::Boolean get_alphaBlendOnOverlap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_ALPHABLENDONOVERLAP_OFFSET))(this);
		}

		::System::Int32 get_lightCookieSpriteInstanceID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTCOOKIESPRITEINSTANCEID_OFFSET))(this);
		}

		::System::Void set_color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Mesh* get_lightMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTMESH_OFFSET))(this);
		}

		::System::Single get_intensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_INTENSITY_OFFSET))(this);
		}

		::System::Single get_shapeLightParametricRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICRADIUS_OFFSET))(this);
		}

		::System::Void set_shapeLightFalloffSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPELIGHTFALLOFFSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_pointLightInnerAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTINNERANGLE_OFFSET))(this);
		}

		::System::Single get_pointLightOuterRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTOUTERRADIUS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Light2D_LightType get_lightType()
		{
			return ((::UnityEngine::Rendering::Universal::Light2D_LightType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTTYPE_OFFSET))(this);
		}

		::System::Void set_volumetricShadowsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMETRICSHADOWSENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_renderVolumetricShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_RENDERVOLUMETRICSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_hasCachedMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_HASCACHEDMESH_OFFSET))(this);
		}

		::System::Single get_pointLightDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTDISTANCE_OFFSET))(this);
		}

		::System::Boolean IsLitLayer(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ISLITLAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void set_pointLightOuterAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTOUTERANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_shapeLightParametricAngleOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICANGLEOFFSET_OFFSET))(this);
		}

		::System::Single get_shapeLightFalloffSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTFALLOFFSIZE_OFFSET))(this);
		}

		::System::Void set_lightOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_indices(::Il2CppArray<::System::UInt16>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt16>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_INDICES_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Vector3>* get_shapePath()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPEPATH_OFFSET))(this);
		}

		::System::Void set_vertices(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMesh(::System::Boolean E6C7F3833889785D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATEMESH_OFFSET))(this, E6C7F3833889785D);
		}

		::System::Void set_shadowIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_volumeIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMEINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shapePath(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void set_lightType(::UnityEngine::Rendering::Universal::Light2D_LightType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Light2D_LightType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_shadowsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWSENABLED_OFFSET))(this);
		}

		::System::Single get_volumeIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEINTENSITY_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* get_affectedSortingLayers()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_AFFECTEDSORTINGLAYERS_OFFSET))(this);
		}

		::System::Void CacheValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_CACHEVALUES_OFFSET))(this);
		}

		::System::Int32 GetTopMostLitLayer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GETTOPMOSTLITLAYER_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Light2D_OverlapOperation get_overlapOperation()
		{
			return ((::UnityEngine::Rendering::Universal::Light2D_OverlapOperation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_OVERLAPOPERATION_OFFSET))(this);
		}

		::System::Single get_pointLightInnerRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTINNERRADIUS_OFFSET))(this);
		}

		::System::Void set_pointLightOuterRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTOUTERRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shadowVolumeIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWVOLUMEINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_volumetricShadowsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMETRICSHADOWSENABLED_OFFSET))(this);
		}

		::System::Void set_falloffIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_FALLOFFINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shapeLightParametricRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHAPELIGHTPARAMETRICRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_COLOR_OFFSET))(this);
		}

		::System::Int32 get_lightOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_LIGHTORDER_OFFSET))(this);
		}

		::UnityEngine::Bounds UpdateSpriteMesh()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATESPRITEMESH_OFFSET))(this);
		}

		::System::Void set_intensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_INTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_volumeIntensityEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_VOLUMEINTENSITYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_AWAKE_OFFSET))(this);
		}

		::System::Void set_boundingSphere(::UnityEngine::BoundingSphere E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::BoundingSphere))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_BOUNDINGSPHERE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_blendStyleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_BLENDSTYLEINDEX_OFFSET))(this);
		}

		::System::Void set_blendStyleIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_BLENDSTYLEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_ONDISABLE_OFFSET))(this);
		}

		::System::Void MarkForUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_MARKFORUPDATE_OFFSET))(this);
		}

		::System::Single get_pointLightOuterAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTOUTERANGLE_OFFSET))(this);
		}

		::System::Single get_volumeOpacity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEOPACITY_OFFSET))(this);
		}

		::System::Void SetShapePath(::Il2CppArray<::UnityEngine::Vector3>* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SETSHAPEPATH_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Boolean get_isPointLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_ISPOINTLIGHT_OFFSET))(this);
		}

		::UnityEngine::BoundingSphere get_boundingSphere()
		{
			return ((::UnityEngine::BoundingSphere(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_BOUNDINGSPHERE_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt16>* get_indices()
		{
			return ((::Il2CppArray<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_INDICES_OFFSET))(this);
		}

		::System::Single get_shadowIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHADOWINTENSITY_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Light2D_NormalMapQuality get_normalMapQuality()
		{
			return ((::UnityEngine::Rendering::Universal::Light2D_NormalMapQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_NORMALMAPQUALITY_OFFSET))(this);
		}

		::System::Void UpdateBoundingSphere()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_UPDATEBOUNDINGSPHERE_OFFSET))(this);
		}

		::System::Void set_pointLightInnerAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTINNERANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lightCookieSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_LIGHTCOOKIESPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_pointLightInnerRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_POINTLIGHTINNERRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_volumeIntensityEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_VOLUMEINTENSITYENABLED_OFFSET))(this);
		}

		::System::Single get_falloffIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_FALLOFFINTENSITY_OFFSET))(this);
		}

		::System::Int32 get_shapeLightParametricSides()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_SHAPELIGHTPARAMETRICSIDES_OFFSET))(this);
		}

		::System::Void set_shadowsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_SET_SHADOWSENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::Light2D_NormalMapQuality get_pointLightQuality()
		{
			return ((::UnityEngine::Rendering::Universal::Light2D_NormalMapQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_POINTLIGHTQUALITY_OFFSET))(this);
		}

		::System::Single get_normalMapDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2D_GET_NORMALMAPDISTANCE_OFFSET))(this);
		}
	};
}
