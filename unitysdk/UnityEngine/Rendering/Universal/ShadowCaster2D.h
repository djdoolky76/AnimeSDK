#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowCaster2D_ComponentVersions.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowCasterGroup2D.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering::Universal { class Light2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_AWAKE_OFFSET UNITYSDK_OFFSET(0x14D699B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_CACHEVALUES_OFFSET UNITYSDK_OFFSET(0x14D696D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_CASTSSHADOWS_OFFSET UNITYSDK_OFFSET(0x14D6A370)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_MESH_OFFSET UNITYSDK_OFFSET(0x14D694B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SELFSHADOWS_OFFSET UNITYSDK_OFFSET(0x14D6A360)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SHAPEPATHHASH_OFFSET UNITYSDK_OFFSET(0x14D694C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SHAPEPATH_OFFSET UNITYSDK_OFFSET(0x14D6A050)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_USERENDERERSILHOUETTE_OFFSET UNITYSDK_OFFSET(0x14D6A350)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ISLIT_OFFSET UNITYSDK_OFFSET(0x14D6A0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ISSHADOWEDLAYER_OFFSET UNITYSDK_OFFSET(0x14D6A150)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D6A070)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D6A130)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14D6A1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14D694D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SETDEFAULTSORTINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14D69FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_CASTSSHADOWS_OFFSET UNITYSDK_OFFSET(0x14D6A140)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_SELFSHADOWS_OFFSET UNITYSDK_OFFSET(0x14D696C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_SHAPEPATHHASH_OFFSET UNITYSDK_OFFSET(0x14D694A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_USERENDERERSILHOUETTE_OFFSET UNITYSDK_OFFSET(0x14D6A060)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_UPDATEBOUNDINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14D6A1B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_UPDATE_OFFSET UNITYSDK_OFFSET(0x14D6A380)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6A180)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowCaster2D_TypeDefinitionIndex = 47476;

	class ShadowCaster2D : public ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D
	{
	public:
		// static const ::UnityEngine::Rendering::Universal::ShadowCaster2D_ComponentVersions k_CurrentComponentVersion = 0x1; // 0x0
		::UnityEngine::Rendering::Universal::ShadowCaster2D_ComponentVersions m_ComponentVersion; // 0x30
		::System::Boolean m_HasRenderer; // 0x34
		::System::Boolean m_UseRendererSilhouette; // 0x35
		::System::Boolean m_CastsShadows; // 0x36
		::System::Boolean m_SelfShadows; // 0x37
		::Il2CppArray<::System::Int32>* m_ApplyToSortingLayers; // 0x38
		::Il2CppArray<::UnityEngine::Vector3>* m_ShapePath; // 0x40
		::System::Int32 m_ShapePathHash; // 0x48
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* m_Mesh; // 0x50
		::System::Int32 m_InstanceId; // 0x58
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* m_ShadowCasterGroup; // 0x60
		::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* m_PreviousShadowCasterGroup; // 0x68
		::UnityEngine::Bounds m_LocalBounds; // 0x70
		::UnityEngine::BoundingSphere m_BoundingSphere; // 0x88
		::System::Int32 m_PreviousShadowGroup; // 0x98
		::System::Boolean m_PreviousCastsShadows; // 0x9C
		::System::Byte _padding2[0x3];
		::System::Int32 m_PreviousPathHash; // 0xA0
		::UnityEngine::Vector3 m_CachedPosition; // 0xA4
		::UnityEngine::Vector3 m_CachedLossyScale; // 0xB0
		::UnityEngine::Quaternion m_CachedRotation; // 0xBC
		::UnityEngine::Matrix4x4 m_CachedShadowMatrix; // 0xCC
		::UnityEngine::Matrix4x4 m_CachedInverseShadowMatrix; // 0x10C
		::UnityEngine::Matrix4x4 m_CachedLocalToWorldMatrix; // 0x14C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D__CTOR_OFFSET))(this);
		}

		::System::Void set_shapePathHash(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_SHAPEPATHHASH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Mesh* get_mesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_MESH_OFFSET))(this);
		}

		::System::Int32 get_shapePathHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SHAPEPATHHASH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONENABLE_OFFSET))(this);
		}

		::System::Void set_selfShadows(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_SELFSHADOWS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CacheValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_CACHEVALUES_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_AWAKE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* get_shapePath()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SHAPEPATH_OFFSET))(this);
		}

		::System::Void set_useRendererSilhouette(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_USERENDERERSILHOUETTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Boolean IsLit(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ISLIT_OFFSET))(this, F81CF1912C7BCBF9);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void set_castsShadows(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SET_CASTSSHADOWS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsShadowedLayer(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ISSHADOWEDLAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_ONDISABLE_OFFSET))(this);
		}

		::System::Void UpdateBoundingSphere()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_UPDATEBOUNDINGSPHERE_OFFSET))(this);
		}

		::System::Boolean get_useRendererSilhouette()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_USERENDERERSILHOUETTE_OFFSET))(this);
		}

		::System::Boolean get_selfShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_SELFSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_castsShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_GET_CASTSSHADOWS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_UPDATE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int32>* SetDefaultSortingLayers()
		{
			return ((::Il2CppArray<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTER2D_SETDEFAULTSORTINGLAYERS_OFFSET))();
		}
	};
}
