#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/AI/Navigation/CollectObjects.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshCollectGeometry.h"
#include "unitysdk/UnityEngine/AI/NavMeshDataInstance.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSettings.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine::AI { class NavMeshData; }

#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_ABS_OFFSET UNITYSDK_OFFSET(0x14B27070)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_ADDDATA_OFFSET UNITYSDK_OFFSET(0x14B27560)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_APPENDMODIFIERVOLUMES_OFFSET UNITYSDK_OFFSET(0x14B28FA0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_BUILDNAVMESH_OFFSET UNITYSDK_OFFSET(0x14B2B910)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_CALCULATEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x14B27750)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_COLLECTSOURCES_OFFSET UNITYSDK_OFFSET(0x14B28500)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETBUILDSETTINGS_OFFSET UNITYSDK_OFFSET(0x14B270C0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETINFLATEDBOUNDS_OFFSET UNITYSDK_OFFSET(0x14B2B500)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x14B26BA0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x14B28E70)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_BUILDHEIGHTMESH_OFFSET UNITYSDK_OFFSET(0x14B2BC70)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x14B28F60)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_COLLECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x14B28E80)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_DEFAULTAREA_OFFSET UNITYSDK_OFFSET(0x14B2BC80)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_IGNORENAVMESHAGENT_OFFSET UNITYSDK_OFFSET(0x14B2B7B0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_IGNORENAVMESHOBSTACLE_OFFSET UNITYSDK_OFFSET(0x14B2BCE0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x14B2BCB0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_MINREGIONAREA_OFFSET UNITYSDK_OFFSET(0x14B28F40)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_NAVMESHDATAINSTANCE_OFFSET UNITYSDK_OFFSET(0x14B28EA0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_NAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x14B28F90)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_OVERRIDETILESIZE_OFFSET UNITYSDK_OFFSET(0x14B2BC60)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_OVERRIDEVOXELSIZE_OFFSET UNITYSDK_OFFSET(0x14B27240)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x14B270A0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x14B2B7E0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_USEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x14B2B8E0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_VOXELSIZE_OFFSET UNITYSDK_OFFSET(0x14B2B8F0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_HASTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x14B27420)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14B27250)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14B2B5B0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_REGISTER_OFFSET UNITYSDK_OFFSET(0x14B2B5F0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x14B272A0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x14B2B7C0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_BUILDHEIGHTMESH_OFFSET UNITYSDK_OFFSET(0x14B2BCA0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x14B28F30)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_COLLECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x14B2BC50)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_DEFAULTAREA_OFFSET UNITYSDK_OFFSET(0x14B2B900)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_IGNORENAVMESHAGENT_OFFSET UNITYSDK_OFFSET(0x14B28EB0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_IGNORENAVMESHOBSTACLE_OFFSET UNITYSDK_OFFSET(0x14B2BCD0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x14B28F50)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_MINREGIONAREA_OFFSET UNITYSDK_OFFSET(0x14B2BCC0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_NAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x14B28F80)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_OVERRIDETILESIZE_OFFSET UNITYSDK_OFFSET(0x14B27740)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_OVERRIDEVOXELSIZE_OFFSET UNITYSDK_OFFSET(0x14B2B7D0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x14B2B7A0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x14B2B5A0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_USEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x14B28E90)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_VOXELSIZE_OFFSET UNITYSDK_OFFSET(0x14B2BC90)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_TERRAINONLYCOLLECTSOURCES_OFFSET UNITYSDK_OFFSET(0x14B296A0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x14B272D0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATEACTIVE_OFFSET UNITYSDK_OFFSET(0x14B2B7F0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATEDATAIFTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x14B273E0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATENAVMESH_OFFSET UNITYSDK_OFFSET(0x14B283C0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2BCF0)
#define UNITY_AI_NAVIGATION_NAVMESHSURFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B28EC0)

namespace Unity::AI::Navigation
{
	inline static constexpr unsigned int NavMeshSurface_TypeDefinitionIndex = 61293;

	class NavMeshSurface : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshSurface*>** StaticGet_s_NavMeshSurfaces()
		{
			return (::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshSurface*>**)Il2CppClass::FromTypeDefinitionIndex(NavMeshSurface_TypeDefinitionIndex)->GetStaticField(0x27840, 2);
		}
		::System::Int32 m_AgentTypeID; // 0x20
		::Unity::AI::Navigation::CollectObjects m_CollectObjects; // 0x24
		::UnityEngine::Vector3 m_Size; // 0x28
		::UnityEngine::Vector3 m_Center; // 0x34
		::UnityEngine::LayerMask m_LayerMask; // 0x40
		::UnityEngine::AI::NavMeshCollectGeometry m_UseGeometry; // 0x44
		::System::Int32 m_DefaultArea; // 0x48
		::System::Boolean m_GenerateLinks; // 0x4C
		::System::Boolean m_IgnoreNavMeshAgent; // 0x4D
		::System::Boolean m_IgnoreNavMeshObstacle; // 0x4E
		::System::Boolean m_OverrideTileSize; // 0x4F
		::System::Int32 m_TileSize; // 0x50
		::System::Boolean m_OverrideVoxelSize; // 0x54
		::System::Byte _padding0[0x3];
		::System::Single m_VoxelSize; // 0x58
		::System::Single m_MinRegionArea; // 0x5C
		::UnityEngine::AI::NavMeshData* m_NavMeshData; // 0x60
		::System::Boolean m_BuildHeightMesh; // 0x68
		::System::Boolean preserveTilesOutsideBounds; // 0x69
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* customNavmeshBuildSources; // 0x70
		::UnityEngine::Bounds customBounds; // 0x78
		::UnityEngine::AI::NavMeshDataInstance m_NavMeshDataInstance; // 0x90
		::UnityEngine::Vector3 m_LastPosition; // 0x94
		::UnityEngine::Quaternion m_LastRotation; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Bounds GetWorldBounds(::UnityEngine::Matrix4x4 F1CD1F88EA7405C7, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETWORLDBOUNDS_OFFSET))(F1CD1F88EA7405C7, A8ED4D0DFAAA0FDA);
		}

		::UnityEngine::Vector3 get_size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_SIZE_OFFSET))(this);
		}

		::UnityEngine::AI::NavMeshBuildSettings GetBuildSettings()
		{
			return ((::UnityEngine::AI::NavMeshBuildSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETBUILDSETTINGS_OFFSET))(this);
		}

		::System::Boolean get_overrideVoxelSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_OVERRIDEVOXELSIZE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_ONDISABLE_OFFSET))(this);
		}

		::System::Void UpdateDataIfTransformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATEDATAIFTRANSFORMCHANGED_OFFSET))(this);
		}

		::System::Void set_overrideTileSize(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_OVERRIDETILESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Bounds CalculateWorldBounds(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_CALCULATEWORLDBOUNDS_OFFSET))(this, B699831AFB557E5D);
		}

		::UnityEngine::AsyncOperation* UpdateNavMesh(::UnityEngine::AI::NavMeshData* AB86B43DFE29D347)
		{
			return ((::UnityEngine::AsyncOperation*(*)(::PVOID, ::UnityEngine::AI::NavMeshData*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATENAVMESH_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 get_agentTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_AGENTTYPEID_OFFSET))(this);
		}

		::Unity::AI::Navigation::CollectObjects get_collectObjects()
		{
			return ((::Unity::AI::Navigation::CollectObjects(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_COLLECTOBJECTS_OFFSET))(this);
		}

		::System::Void set_useGeometry(::UnityEngine::AI::NavMeshCollectGeometry E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshCollectGeometry))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_USEGEOMETRY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_REMOVEDATA_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_ABS_OFFSET))(EA22924C70403BEB);
		}

		::UnityEngine::AI::NavMeshDataInstance get_navMeshDataInstance()
		{
			return ((::UnityEngine::AI::NavMeshDataInstance(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_NAVMESHDATAINSTANCE_OFFSET))(this);
		}

		::System::Void set_ignoreNavMeshAgent(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_IGNORENAVMESHAGENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_center(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_CENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_minRegionArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_MINREGIONAREA_OFFSET))(this);
		}

		::System::Void set_layerMask(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_LAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_center()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_CENTER_OFFSET))(this);
		}

		::System::Void set_navMeshData(::UnityEngine::AI::NavMeshData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AI::NavMeshData*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_NAVMESHDATA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AI::NavMeshData* get_navMeshData()
		{
			return ((::UnityEngine::AI::NavMeshData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_NAVMESHDATA_OFFSET))(this);
		}

		::System::Void AppendModifierVolumes(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*& B699831AFB557E5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*&))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_APPENDMODIFIERVOLUMES_OFFSET))(this, B699831AFB557E5D);
		}

		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* CollectSources()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_COLLECTSOURCES_OFFSET))(this);
		}

		::System::Void set_tileSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_TILESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::Bounds GetInflatedBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GETINFLATEDBOUNDS_OFFSET))(this);
		}

		static ::System::Void Register(::Unity::AI::Navigation::NavMeshSurface* AB9FBF3A8F029597)
		{
			return ((::System::Void(*)(::Unity::AI::Navigation::NavMeshSurface*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_REGISTER_OFFSET))(AB9FBF3A8F029597);
		}

		::System::Void set_size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasTransformChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_HASTRANSFORMCHANGED_OFFSET))(this);
		}

		::System::Boolean get_ignoreNavMeshAgent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_IGNORENAVMESHAGENT_OFFSET))(this);
		}

		::System::Void set_agentTypeID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_AGENTTYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideVoxelSize(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_OVERRIDEVOXELSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_tileSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_TILESIZE_OFFSET))(this);
		}

		static ::System::Void UpdateActive()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_UPDATEACTIVE_OFFSET))();
		}

		::UnityEngine::AI::NavMeshCollectGeometry get_useGeometry()
		{
			return ((::UnityEngine::AI::NavMeshCollectGeometry(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_USEGEOMETRY_OFFSET))(this);
		}

		::System::Single get_voxelSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_VOXELSIZE_OFFSET))(this);
		}

		::System::Void set_defaultArea(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_DEFAULTAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BuildNavMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_BUILDNAVMESH_OFFSET))(this);
		}

		::System::Void set_collectObjects(::Unity::AI::Navigation::CollectObjects E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::AI::Navigation::CollectObjects))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_COLLECTOBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_overrideTileSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_OVERRIDETILESIZE_OFFSET))(this);
		}

		::System::Boolean get_buildHeightMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_BUILDHEIGHTMESH_OFFSET))(this);
		}

		::System::Int32 get_defaultArea()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_DEFAULTAREA_OFFSET))(this);
		}

		static ::System::Void Unregister(::Unity::AI::Navigation::NavMeshSurface* AB9FBF3A8F029597)
		{
			return ((::System::Void(*)(::Unity::AI::Navigation::NavMeshSurface*))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_UNREGISTER_OFFSET))(AB9FBF3A8F029597);
		}

		::System::Void set_voxelSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_VOXELSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TerrainOnlyCollectSources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_TERRAINONLYCOLLECTSOURCES_OFFSET))(this);
		}

		::System::Void set_buildHeightMesh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_BUILDHEIGHTMESH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_ADDDATA_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_layerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_LAYERMASK_OFFSET))(this);
		}

		::System::Void set_minRegionArea(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_MINREGIONAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ignoreNavMeshObstacle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_SET_IGNORENAVMESHOBSTACLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ignoreNavMeshObstacle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_AI_NAVIGATION_NAVMESHSURFACE_GET_IGNORENAVMESHOBSTACLE_OFFSET))(this);
		}
	};
}
