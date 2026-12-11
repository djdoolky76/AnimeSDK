#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define VLB_BEAMGEOMETRYABSTRACTBASE_DESTROYBEAMGEOMETRYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1535AB40)
#define VLB_BEAMGEOMETRYABSTRACTBASE_DESTROYORPHANBEAMGEOM_OFFSET UNITYSDK_OFFSET(0x1535AC40)
#define VLB_BEAMGEOMETRYABSTRACTBASE_GET_CONEMESH_OFFSET UNITYSDK_OFFSET(0x1535AC10)
#define VLB_BEAMGEOMETRYABSTRACTBASE_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x1535ADF0)
#define VLB_BEAMGEOMETRYABSTRACTBASE_GET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x1535AC20)
#define VLB_BEAMGEOMETRYABSTRACTBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1535AE20)
#define VLB_BEAMGEOMETRYABSTRACTBASE_SET_CONEMESH_OFFSET UNITYSDK_OFFSET(0x1535AE10)
#define VLB_BEAMGEOMETRYABSTRACTBASE_SET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0x1535AC00)
#define VLB_BEAMGEOMETRYABSTRACTBASE_SET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x1535AE00)
#define VLB_BEAMGEOMETRYABSTRACTBASE_START_OFFSET UNITYSDK_OFFSET(0x1535AC30)
#define VLB_BEAMGEOMETRYABSTRACTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x15353E30)

namespace VLB
{
	inline static constexpr unsigned int BeamGeometryAbstractBase_TypeDefinitionIndex = 59029;

	class BeamGeometryAbstractBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::MeshRenderer* _meshRenderer_k__BackingField; // 0x20
		::UnityEngine::MeshFilter* _meshFilter_k__BackingField; // 0x28
		::UnityEngine::Mesh* _coneMesh_k__BackingField; // 0x30
		::UnityEngine::Matrix4x4 m_ColorGradientMatrix; // 0x38
		::UnityEngine::Material* m_CustomMaterial; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void DestroyBeamGeometryGameObject(::VLB::BeamGeometryAbstractBase* E646B8B07BA72846)
		{
			return ((::System::Void(*)(::VLB::BeamGeometryAbstractBase*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_DESTROYBEAMGEOMETRYGAMEOBJECT_OFFSET))(E646B8B07BA72846);
		}

		::System::Void set_meshFilter(::UnityEngine::MeshFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_SET_MESHFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Mesh* get_coneMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_GET_CONEMESH_OFFSET))(this);
		}

		::UnityEngine::MeshRenderer* get_meshRenderer()
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_GET_MESHRENDERER_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_START_OFFSET))(this);
		}

		::UnityEngine::MeshFilter* get_meshFilter()
		{
			return ((::UnityEngine::MeshFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_GET_MESHFILTER_OFFSET))(this);
		}

		::System::Void set_meshRenderer(::UnityEngine::MeshRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_SET_MESHRENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyOrphanBeamGeom()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_DESTROYORPHANBEAMGEOM_OFFSET))(this);
		}

		::System::Void set_coneMesh(::UnityEngine::Mesh* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_SET_CONEMESH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYABSTRACTBASE_ONDESTROY_OFFSET))(this);
		}
	};
}
