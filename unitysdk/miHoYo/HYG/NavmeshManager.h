#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BB0D49765A98BC92.h"
#include "unitysdk/E0B73236E4A08158.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSettings.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E83645CA24394BC4;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace Unity::AI::Navigation { class NavMeshLink; }
namespace Unity::AI::Navigation { class NavMeshSurface; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::AI { class NavMeshData; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { class NavMeshBoundsVolume; }
namespace miHoYo::HYG { class NavMeshStoreData; }
namespace miHoYo::HYG { class NavmeshManager_NavMeshLinkJsonWrapper; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_NAVMESHMANAGER_ADJUSTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0DEDD0)
#define MIHOYO_HYG_NAVMESHMANAGER_ALIGNBOUNDSTOTILE_OFFSET UNITYSDK_OFFSET(0xB0D8980)
#define MIHOYO_HYG_NAVMESHMANAGER_APPENDCOSTENTITYFINGERPRINTENTRIES_OFFSET UNITYSDK_OFFSET(0xB0D1D30)
#define MIHOYO_HYG_NAVMESHMANAGER_BEFOREDEACTIVATESCENE_OFFSET UNITYSDK_OFFSET(0xB0DE0B0)
#define MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHBUILDONLY_OFFSET UNITYSDK_OFFSET(0xB0DB250)
#define MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHINTERNAL_OFFSET UNITYSDK_OFFSET(0xB0D7350)
#define MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHLINKCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB0D7EA0)
#define MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHLINK_OFFSET UNITYSDK_OFFSET(0xB0DC730)
#define MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESH_OFFSET UNITYSDK_OFFSET(0xB0E0500)
#define MIHOYO_HYG_NAVMESHMANAGER_CALCULATEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E18C0)
#define MIHOYO_HYG_NAVMESHMANAGER_CANCELALLPREPARATIONJOBS_OFFSET UNITYSDK_OFFSET(0xB0DB340)
#define MIHOYO_HYG_NAVMESHMANAGER_CLEARAFTERBUILD_OFFSET UNITYSDK_OFFSET(0xB0CE870)
#define MIHOYO_HYG_NAVMESHMANAGER_CLEARPENDINGUPDATETASKS_OFFSET UNITYSDK_OFFSET(0xB0CE090)
#define MIHOYO_HYG_NAVMESHMANAGER_CLEARSPHERECORNEROBSTACLES_OFFSET UNITYSDK_OFFSET(0xB0DEFA0)
#define MIHOYO_HYG_NAVMESHMANAGER_CLEARSTOREDNAVMESHDATA_OFFSET UNITYSDK_OFFSET(0xB0D9D10)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECTBOUNDSVOLUMES_OFFSET UNITYSDK_OFFSET(0xB0DB740)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECTCOLLIDERBUILDSOURCES_OFFSET UNITYSDK_OFFSET(0xB0D39D0)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECTSELFBUILTWALKABLEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0CCF10)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECTTERRAINCORNERSINBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0CD990)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECT_ENTITYCOST_OFFSET UNITYSDK_OFFSET(0xB0E4890)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECT_ENTITY_OFFSET UNITYSDK_OFFSET(0xB0DE1C0)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECT_FIXEDSCENE_OFFSET UNITYSDK_OFFSET(0xB0D6E80)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECT_REGIONGEOMETRY_OFFSET UNITYSDK_OFFSET(0xB0E3D20)
#define MIHOYO_HYG_NAVMESHMANAGER_COLLECT_TILEGRID_OFFSET UNITYSDK_OFFSET(0xB0E57B0)
#define MIHOYO_HYG_NAVMESHMANAGER_COMPUTECOMBINEDHASH_OFFSET UNITYSDK_OFFSET(0xB0D0510)
#define MIHOYO_HYG_NAVMESHMANAGER_COMPUTEENTITYFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xB0CF4E0)
#define MIHOYO_HYG_NAVMESHMANAGER_COMPUTEVOLUMEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xB0CFF00)
#define MIHOYO_HYG_NAVMESHMANAGER_CREATECORNEROBSTACLESFORSPHERE_OFFSET UNITYSDK_OFFSET(0xB0E22F0)
#define MIHOYO_HYG_NAVMESHMANAGER_CREATESPHERECORNEROBSTACLES_OFFSET UNITYSDK_OFFSET(0xB0E13B0)
#define MIHOYO_HYG_NAVMESHMANAGER_DELETEOLDNAVMESHFILESFORSCENE_OFFSET UNITYSDK_OFFSET(0xB0E3790)
#define MIHOYO_HYG_NAVMESHMANAGER_DESTROYIFDEBUGNAVMESHEXIST_OFFSET UNITYSDK_OFFSET(0xB0D82D0)
#define MIHOYO_HYG_NAVMESHMANAGER_ENLARGEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0D8860)
#define MIHOYO_HYG_NAVMESHMANAGER_ENQUEUEOFFMESHLINKUPDATE_OFFSET UNITYSDK_OFFSET(0xB0DF2A0)
#define MIHOYO_HYG_NAVMESHMANAGER_FILTERSOURCESBYCOLLECTELEVATION_OFFSET UNITYSDK_OFFSET(0xB0E4540)
#define MIHOYO_HYG_NAVMESHMANAGER_FINISHPREPARINGNAVMESHBUIDSOURCES_OFFSET UNITYSDK_OFFSET(0xB0E1710)
#define MIHOYO_HYG_NAVMESHMANAGER_GENERATENAVMESHLINKS_OFFSET UNITYSDK_OFFSET(0xB0DA8A0)
#define MIHOYO_HYG_NAVMESHMANAGER_GETBOUNDSEXPANDEDFORCOLLECT_OFFSET UNITYSDK_OFFSET(0xB0D1720)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHLINKSETTINGS_OFFSET UNITYSDK_OFFSET(0xB0CE5C0)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSOURCES_OFFSET UNITYSDK_OFFSET(0xB0E5AE0)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREDIRECTORY_OFFSET UNITYSDK_OFFSET(0xB0DC4A0)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREFILEPATH_OFFSET UNITYSDK_OFFSET(0xB0D0730)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREGAMESCENERESID_OFFSET UNITYSDK_OFFSET(0xB0CF0D0)
#define MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREVERSION_OFFSET UNITYSDK_OFFSET(0xB0CF190)
#define MIHOYO_HYG_NAVMESHMANAGER_GETRESVERSION_OFFSET UNITYSDK_OFFSET(0xB0D0350)
#define MIHOYO_HYG_NAVMESHMANAGER_GETTERRAINCORNERNONALLOCFOREDITOR_OFFSET UNITYSDK_OFFSET(0xB0CDE50)
#define MIHOYO_HYG_NAVMESHMANAGER_GETUGCTERRAINFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xB0D0410)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_ALLNAVMESHDATASOURCE_OFFSET UNITYSDK_OFFSET(0xB0DF4F0)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_BUILTSOURCEREVISION_OFFSET UNITYSDK_OFFSET(0xB0DA580)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_HASBOUNDSVOLUMES_OFFSET UNITYSDK_OFFSET(0xB0DBA70)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_HASCOLLECTELEVATIONLIMIT_OFFSET UNITYSDK_OFFSET(0xB0D15D0)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_HASPENDINGENTITYMODELLOADS_OFFSET UNITYSDK_OFFSET(0xB0E4530)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHBUILD_OFFSET UNITYSDK_OFFSET(0xB0DFE20)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHBUSY_OFFSET UNITYSDK_OFFSET(0xB0E44F0)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHLINKREADY_OFFSET UNITYSDK_OFFSET(0xB0CD630)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHVALID_OFFSET UNITYSDK_OFFSET(0xB0DA790)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_LOOSENAVMESHBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E0000)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_MIHOYONOTWALKABLEAREA_OFFSET UNITYSDK_OFFSET(0xB0E4DB0)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_NAVMESHLINKS_OFFSET UNITYSDK_OFFSET(0xB0DF4E0)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA0_OFFSET UNITYSDK_OFFSET(0xB0CE840)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA1_OFFSET UNITYSDK_OFFSET(0xB0CE850)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA2_OFFSET UNITYSDK_OFFSET(0xB0CE860)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_PENDINGENTITYMODELLOADCOUNT_OFFSET UNITYSDK_OFFSET(0xB0DA780)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_RUNNINGNAVMESHBUILDSOURCESPREPARATIONJOBCOUNT_OFFSET UNITYSDK_OFFSET(0xB0DFE30)
#define MIHOYO_HYG_NAVMESHMANAGER_GET_SOURCECOLLECTREVISION_OFFSET UNITYSDK_OFFSET(0xB0E01B0)
#define MIHOYO_HYG_NAVMESHMANAGER_HASHNAVMESHPAYLOADS_OFFSET UNITYSDK_OFFSET(0xB0DA1A0)
#define MIHOYO_HYG_NAVMESHMANAGER_HAVENAVMESHLINK_OFFSET UNITYSDK_OFFSET(0xB0E46D0)
#define MIHOYO_HYG_NAVMESHMANAGER_INITIALIZENAVMESHROOT_OFFSET UNITYSDK_OFFSET(0xB0D7560)
#define MIHOYO_HYG_NAVMESHMANAGER_INITIALIZEOFFMESHLINKROOT_OFFSET UNITYSDK_OFFSET(0xB0D98D0)
#define MIHOYO_HYG_NAVMESHMANAGER_INITNAVMESHDATACOLLECTOR_OFFSET UNITYSDK_OFFSET(0xB0CD640)
#define MIHOYO_HYG_NAVMESHMANAGER_INTERSECTSANYVOLUME_OFFSET UNITYSDK_OFFSET(0xB0E2120)
#define MIHOYO_HYG_NAVMESHMANAGER_ISCORNERELIGIBLEFOROFFMESHLINK_OFFSET UNITYSDK_OFFSET(0xB0D2650)
#define MIHOYO_HYG_NAVMESHMANAGER_ISCOSTSOURCEINBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0DA590)
#define MIHOYO_HYG_NAVMESHMANAGER_ISTILEELEVATIONALLOWEDFORCOLLECT_OFFSET UNITYSDK_OFFSET(0xB0D14C0)
#define MIHOYO_HYG_NAVMESHMANAGER_ISWORLDYALLOWEDFORCOLLECT_OFFSET UNITYSDK_OFFSET(0xB0D9740)
#define MIHOYO_HYG_NAVMESHMANAGER_LOADNAVMESHDATAS_OFFSET UNITYSDK_OFFSET(0xB0E0C60)
#define MIHOYO_HYG_NAVMESHMANAGER_LOADNAVMESHLINKFROMCACHE_OFFSET UNITYSDK_OFFSET(0xB0DCAA0)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHINIT_OFFSET UNITYSDK_OFFSET(0xB0D33C0)
#define MIHOYO_HYG_NAVMESHMANAGER_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xB0D7D30)
#define MIHOYO_HYG_NAVMESHMANAGER_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xB0D7FB0)
#define MIHOYO_HYG_NAVMESHMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB0DCBB0)
#define MIHOYO_HYG_NAVMESHMANAGER_ONENTITYMODELLOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB0E4120)
#define MIHOYO_HYG_NAVMESHMANAGER_ONENTITYMODELLOADSTARTED_OFFSET UNITYSDK_OFFSET(0xB0E2080)
#define MIHOYO_HYG_NAVMESHMANAGER_ONINIT_OFFSET UNITYSDK_OFFSET(0xB0E1820)
#define MIHOYO_HYG_NAVMESHMANAGER_ONNAVMESHLINKBUILDDONEANDSAVE_OFFSET UNITYSDK_OFFSET(0xB0D6590)
#define MIHOYO_HYG_NAVMESHMANAGER_ONNAVMESHLINKBUILDDONE_OFFSET UNITYSDK_OFFSET(0xB0D66E0)
#define MIHOYO_HYG_NAVMESHMANAGER_PROCESSCORNERFORLINK_OFFSET UNITYSDK_OFFSET(0xB0E05F0)
#define MIHOYO_HYG_NAVMESHMANAGER_PROCESSGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB0D68C0)
#define MIHOYO_HYG_NAVMESHMANAGER_PROCESSOFFMESHLINKUPDATEQUEUE_OFFSET UNITYSDK_OFFSET(0xB0DA7B0)
#define MIHOYO_HYG_NAVMESHMANAGER_PROCESSQUEUE_OFFSET UNITYSDK_OFFSET(0xB0E1510)
#define MIHOYO_HYG_NAVMESHMANAGER_REBUILDNAVMESH_OFFSET UNITYSDK_OFFSET(0xB0DA490)
#define MIHOYO_HYG_NAVMESHMANAGER_REFRESHCOLLECTELEVATIONCACHE_OFFSET UNITYSDK_OFFSET(0xB0D7AA0)
#define MIHOYO_HYG_NAVMESHMANAGER_REMOVELINKSINBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E4DC0)
#define MIHOYO_HYG_NAVMESHMANAGER_REMOVENAVMESHLINK_OFFSET UNITYSDK_OFFSET(0xB0DE810)
#define MIHOYO_HYG_NAVMESHMANAGER_REMOVENAVMESH_OFFSET UNITYSDK_OFFSET(0xB0DCDC0)
#define MIHOYO_HYG_NAVMESHMANAGER_RESOLVENAVMESHRESOURCECFG_OFFSET UNITYSDK_OFFSET(0xB0D7B80)
#define MIHOYO_HYG_NAVMESHMANAGER_RESOLVENAVMESHSCENECFG_OFFSET UNITYSDK_OFFSET(0xB0DB3F0)
#define MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHDATAS_OFFSET UNITYSDK_OFFSET(0xB0DFA20)
#define MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTODISKWHENBUILDDONE_OFFSET UNITYSDK_OFFSET(0xB0D6780)
#define MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTODISK_OFFSET UNITYSDK_OFFSET(0xB0D8FD0)
#define MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTOFILE_OFFSET UNITYSDK_OFFSET(0xB0E2E50)
#define MIHOYO_HYG_NAVMESHMANAGER_STARTPREPARINGNAVMESHBUIDSOURCES_OFFSET UNITYSDK_OFFSET(0xB0E5FB0)
#define MIHOYO_HYG_NAVMESHMANAGER_STORENAVMESHDATAS_OFFSET UNITYSDK_OFFSET(0xB0D58D0)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYCOLLECTSELFBUILTWALKABLEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0CD3C0)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYGETCOLLIDERBUILDSOURCEAREA_OFFSET UNITYSDK_OFFSET(0xB0CE160)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYGETCOLLIDERNAVMESHAREA_OFFSET UNITYSDK_OFFSET(0xB0CE470)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYGETWORLDBOUNDSFROMTILERECT_OFFSET UNITYSDK_OFFSET(0xB0E2860)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYINTERSECTBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0D1830)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHFROMDISK_OFFSET UNITYSDK_OFFSET(0xB0CEA00)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHFROMFILE_OFFSET UNITYSDK_OFFSET(0xB0D0890)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHLINKSFROMJSON_OFFSET UNITYSDK_OFFSET(0xB0E0050)
#define MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHLINKS_OFFSET UNITYSDK_OFFSET(0xB0DD540)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHLINKSSTOREONLY_OFFSET UNITYSDK_OFFSET(0xB0D8F00)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHSTOREVERSION_OFFSET UNITYSDK_OFFSET(0xB0E01D0)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHWITHBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0D8370)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESH_OFFSET UNITYSDK_OFFSET(0xB0DFE50)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLNAVMESHASYNCWITHBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0E41C0)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLSURFACESASYNCBUILDONLY_OFFSET UNITYSDK_OFFSET(0xB0E15F0)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLSURFACESASYNC_OFFSET UNITYSDK_OFFSET(0xB0DBAA0)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATESURFACESASYNCBUILDONLY_OFFSET UNITYSDK_OFFSET(0xB0D7440)
#define MIHOYO_HYG_NAVMESHMANAGER_UPDATESURFACESASYNC_OFFSET UNITYSDK_OFFSET(0xB0D1600)
#define MIHOYO_HYG_NAVMESHMANAGER_WAITFORPENDINGENTITYMODELLOADS_OFFSET UNITYSDK_OFFSET(0xB0E4400)
#define MIHOYO_HYG_NAVMESHMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0D1AC0)
#define MIHOYO_HYG_NAVMESHMANAGER__COLLECT_ENTITY_G__COLLECTNAVMESHSOURCESFROMENTITY_72_0_OFFSET UNITYSDK_OFFSET(0xB0DE530)
#define MIHOYO_HYG_NAVMESHMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB0DBBD0)
#define MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xB0CE150)
#define MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xB0D15F0)
#define MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB0DA770)
#define MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xB0DBBC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_TypeDefinitionIndex = 6275;

	class NavmeshManager
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_NavmeshAreaMaskMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62C8, 2);
		}
		static ::System::String** StaticGet__navmeshCreateName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62D0, 2);
		}
		static ::Il2CppArray<::System::ValueTuple_2<::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3>>** StaticGet__cornerNeighborDirs()
		{
			return (::Il2CppArray<::System::ValueTuple_2<::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Vector3>>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62D8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_NavMeshFileMagic()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62E0, 2);
		}
		static ::UnityEngine::Transform** StaticGet_offMeshLinkRoot()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62E8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_NavmeshAreaTypeMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62F0, 2);
		}
		static ::UnityEngine::Transform** StaticGet_navmeshRoot()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x62F8, 2);
		}
		static ::UnityEngine::Bounds* StaticGet__infiniteBounds()
		{
			return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x2E0C, 1);
		}
		static ::UnityEngine::AI::NavMeshBuildSettings* StaticGet_NavMeshAgentSetting()
		{
			return (::UnityEngine::AI::NavMeshBuildSettings*)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager_TypeDefinitionIndex)->GetStaticField(0x2E24, 1);
		}
		// static const ::System::Int32 _buildOffMeshLinkFrameCount = 0x1F4; // 0x0
		// static const ::System::Int32 _loadOffMeshLinkFrameCount = 0x3E8; // 0x0
		// static const ::System::Single EntityModelLoadMaxWaitSeconds; // 0x0
		// static const ::System::Int32 TileSize = 0x40; // 0x0
		// static const ::System::Single VoxelSize; // 0x0
		// static const ::System::Single MinRegionArea; // 0x0
		// static const ::System::String* cNavMeshVersionMemoryKey; // 0x0
		::miHoYo::HYG::NavMeshBoundsVolume* _boundsVolume; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Object*>* _processedCornerDirs; // 0x28
		::System::Diagnostics::Stopwatch* _offmeshLinkSw; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* _selfBuiltWalkableBounds; // 0x38
		::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshLink*>* _navMeshLinks; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::LineRenderer*>* navMeshLinkRenderers; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* _cornerProcessBuffer; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_entity; // 0x58
		::miHoYo::HYG::NavMeshStoreData* _storeData; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _allNavMeshDataSource; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _sphereObstacleObjects; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_entityCost; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* _allTerrainPixelsBuffer; // 0x80
		::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshSurface*>* surfaces; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* _cornerDirRemoveBuffer; // 0x90
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_fixedScene; // 0x98
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* _preparedNavMeshBuildSources; // 0xA0
		::System::Collections::Generic::HashSet_1<::E0B73236E4A08158>* _navMeshBuildSourcePreparationJobs; // 0xA8
		::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>>* _linkDedupBuffer; // 0xB0
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* _cornerDedupBuffer; // 0xB8
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* _pendingOffMeshLinkBounds; // 0xC0
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_build; // 0xC8
		::System::Collections::Generic::List_1<::System::Object*>* _navMeshLinkRecords; // 0xD0
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* _cachedVolumeBounds; // 0xD8
		::System::Collections::Generic::List_1<::UnityEngine::AsyncOperation*>* asyncOperations; // 0xE0
		::System::Collections::Generic::List_1<::BB0D49765A98BC92>* _updateNavMeshTaskList; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_tileGrid; // 0xF0
		::System::Collections::Generic::List_1<::System::UInt32>* _collectTileElevations; // 0xF8
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::UnityEngine::Vector3, ::System::Single, ::System::Single>>* _cachedSphereBounds; // 0x100
		::System::Diagnostics::Stopwatch* _sw; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>* linkObjectDic; // 0x110
		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* src_regionGeometry; // 0x118
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::UnityEngine::Bounds>*>* navMeshDataCollector; // 0x120
		::System::Int32 _updateNavMeshSurfaceCoroutine; // 0x128
		::System::Int32 _updateNavmeshCoroutine; // 0x12C
		::System::UInt32 _navMeshContentResourceId; // 0x130
		::System::Boolean isUpdatingNavMesh; // 0x134
		::System::Boolean bNavmeshFromDisk; // 0x135
		::System::Byte _padding0[0x2];
		::System::Int32 _pendingEntityModelLoadCount; // 0x138
		::System::UInt32 _navMeshBuildSourcePreparationJobHandle; // 0x13C
		::System::Boolean isTotalBoundsInitialized; // 0x140
		::System::Boolean _isNavmeshBuild; // 0x141
		::System::Boolean _listeningEntityModelLoad; // 0x142
		::System::Boolean _isNavmeshLinkReady; // 0x143
		::System::Int32 _builtSourceRevision; // 0x144
		::System::Int32 _sourceCollectRevision; // 0x148
		::UnityEngine::Bounds _lastUpdateRegularlyBounds; // 0x14C
		::System::Int32 _offMeshLinkCoroutine; // 0x164
		::System::UInt32 NavMeshStoreVersion; // 0x168
		::UnityEngine::Bounds totalBounds; // 0x16C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void CollectSelfBuiltWalkableBounds(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECTSELFBUILTWALKABLEBOUNDS_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Boolean get_isNavmeshLinkReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHLINKREADY_OFFSET))(this);
		}

		::System::Void InitNavMeshDataCollector()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_INITNAVMESHDATACOLLECTOR_OFFSET))(this);
		}

		::System::Void CollectTerrainCornersInBounds(::UnityEngine::Bounds EF9F629224B60643, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECTTERRAINCORNERSINBOUNDS_OFFSET))(this, EF9F629224B60643, EA4F97DD668BF1E6);
		}

		::System::Void ClearPendingUpdateTasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CLEARPENDINGUPDATETASKS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this);
		}

		static ::System::Boolean TryGetColliderBuildSourceArea(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::Int32& AAB2F43FD23E6F60)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYGETCOLLIDERBUILDSOURCEAREA_OFFSET))(AFC9CD7A1B394C34, AAB2F43FD23E6F60);
		}

		static ::System::Void GetNavMeshLinkSettings(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Int32 FE332AEC83175AED, ::System::Int32& AAB2F43FD23E6F60, ::System::Int32& B8E02A0A1E11A3DA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHLINKSETTINGS_OFFSET))(B317EBBE7F1D679C, B7AE6717DF8D0848, FE332AEC83175AED, AAB2F43FD23E6F60, B8E02A0A1E11A3DA);
		}

		::System::Void ClearAfterBuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CLEARAFTERBUILD_OFFSET))(this);
		}

		::System::Void TryCollectSelfBuiltWalkableBounds(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Bounds A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYCOLLECTSELFBUILTWALKABLEBOUNDS_OFFSET))(this, EE32B1CCBFAD5A5B, A9381041F1373AA2);
		}

		::System::Boolean TryLoadNavMeshFromDisk()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHFROMDISK_OFFSET))(this);
		}

		::System::Boolean IsTileElevationAllowedForCollect(::System::UInt32 B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ISTILEELEVATIONALLOWEDFORCOLLECT_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void __iFixBaseProxy_OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* UpdateSurfacesAsync(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATESURFACESASYNC_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::UnityEngine::Bounds GetBoundsExpandedForCollect(::UnityEngine::Bounds FD7E4BBEB8EDD727)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETBOUNDSEXPANDEDFORCOLLECT_OFFSET))(this, FD7E4BBEB8EDD727);
		}

		static ::System::Boolean TryGetColliderNavMeshArea(::UnityEngine::Collider* AFC9CD7A1B394C34, ::System::Int32& AAB2F43FD23E6F60)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYGETCOLLIDERNAVMESHAREA_OFFSET))(AFC9CD7A1B394C34, AAB2F43FD23E6F60);
		}

		static ::System::UInt32 GetNavMeshStoreGameSceneResId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREGAMESCENERESID_OFFSET))();
		}

		static ::System::Boolean TryIntersectBounds(::UnityEngine::Bounds BF834F5665C88EA2, ::UnityEngine::Bounds E127E220E7FA5ED0, ::UnityEngine::Bounds& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Bounds, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYINTERSECTBOUNDS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, EA4F97DD668BF1E6);
		}

		::System::Void AppendCostEntityFingerprintEntries(::miHoYo::HYG::Entities::EntityManager* EB56C3E5DB836006, ::System::Collections::Generic::List_1<::System::UInt64>* B9FD62C3E0159C3B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_APPENDCOSTENTITYFINGERPRINTENTRIES_OFFSET))(this, EB56C3E5DB836006, B9FD62C3E0159C3B);
		}

		::System::Void GetTerrainCornerNonAllocForEditor(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* BF0153781C0FA1D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETTERRAINCORNERNONALLOCFOREDITOR_OFFSET))(this, BF0153781C0FA1D0);
		}

		::System::Int32 ComputeEntityFingerprint()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COMPUTEENTITYFINGERPRINT_OFFSET))(this);
		}

		::System::Void NavMeshInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHINIT_OFFSET))(this);
		}

		static ::System::Void CollectColliderBuildSources(::Il2CppArray<::UnityEngine::Collider*>* B7B77F0EC0979E37, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E7E8DE6C0FD21FD9, ::UnityEngine::Bounds ED241EDDF74CA93C, ::UnityEngine::Bounds& AF2ABEA967D1F360, ::System::Boolean& ED22A04995B8A31A)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Collider*>*, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, ::UnityEngine::Bounds&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECTCOLLIDERBUILDSOURCES_OFFSET))(B7B77F0EC0979E37, E7E8DE6C0FD21FD9, ED241EDDF74CA93C, AF2ABEA967D1F360, ED22A04995B8A31A);
		}

		::miHoYo::HYG::NavMeshStoreData* StoreNavMeshDatas()
		{
			return ((::miHoYo::HYG::NavMeshStoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_STORENAVMESHDATAS_OFFSET))(this);
		}

		::System::Void OnNavmeshLinkBuildDoneAndSave()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONNAVMESHLINKBUILDDONEANDSAVE_OFFSET))(this);
		}

		static ::System::Void ProcessGameobject(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E7E8DE6C0FD21FD9, ::UnityEngine::Bounds ED241EDDF74CA93C, ::UnityEngine::Bounds& AF2ABEA967D1F360, ::System::Boolean& ED22A04995B8A31A)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, ::UnityEngine::Bounds&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_PROCESSGAMEOBJECT_OFFSET))(BE688BEEBC74A929, E7E8DE6C0FD21FD9, ED241EDDF74CA93C, AF2ABEA967D1F360, ED22A04995B8A31A);
		}

		::System::Void Collect_FixedScene(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECT_FIXEDSCENE_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Collections::IEnumerator* BuildNavMeshInternal(::System::Boolean A2E156BC3FE985F9)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHINTERNAL_OFFSET))(this, A2E156BC3FE985F9);
		}

		::System::Collections::IEnumerator* UpdateSurfacesAsyncBuildOnly(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATESURFACESASYNCBUILDONLY_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void InitializeNavmeshRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_INITIALIZENAVMESHROOT_OFFSET))(this);
		}

		::System::Void RefreshCollectElevationCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_REFRESHCOLLECTELEVATIONCACHE_OFFSET))(this);
		}

		static ::System::Int32 get_OffMeshLinkArea2()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA2_OFFSET))();
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONACTIVATE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* BuildNavmeshLinkCoroutine(::miHoYo::HYG::NavMeshStoreData* A284B7A1084C7853, ::System::Action* BC072CFC71BC4426)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::NavMeshStoreData*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHLINKCOROUTINE_OFFSET))(this, A284B7A1084C7853, BC072CFC71BC4426);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void UpdateNavMeshWithBounds(::System::Collections::Generic::List_1<::UnityEngine::Bounds>* A72D332D6A7CF108)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHWITHBOUNDS_OFFSET))(this, A72D332D6A7CF108);
		}

		::System::Void GetNavMeshStoreVersion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREVERSION_OFFSET))(this);
		}

		::System::Void EnlargeBounds(::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ENLARGEBOUNDS_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void UpdateNavMeshLinksStoreOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHLINKSSTOREONLY_OFFSET))(this);
		}

		::System::Boolean IsWorldYAllowedForCollect(::System::Single E028DBC66E287882)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ISWORLDYALLOWEDFORCOLLECT_OFFSET))(this, E028DBC66E287882);
		}

		::System::Void InitializeOffMeshLinkRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_INITIALIZEOFFMESHLINKROOT_OFFSET))(this);
		}

		::System::Void ClearStoredNavMeshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CLEARSTOREDNAVMESHDATA_OFFSET))(this);
		}

		static ::System::Boolean TryLoadNavMeshFromFile(::System::String* F70FDBCF6787E861, ::System::UInt32 AA37DCEAB4A7D6E0, ::System::Int32 EA33DB5CB1331CD9, ::System::Int32 B6537820D253353F, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshData*>*& AF444D2BB8D1F5BE)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHFROMFILE_OFFSET))(F70FDBCF6787E861, AA37DCEAB4A7D6E0, EA33DB5CB1331CD9, B6537820D253353F, AF444D2BB8D1F5BE);
		}

		::System::Int32 ComputeVolumeFingerprint()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COMPUTEVOLUMEFINGERPRINT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* RebuildNavmesh()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_REBUILDNAVMESH_OFFSET))(this);
		}

		::System::Int32 get_builtSourceRevision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_BUILTSOURCEREVISION_OFFSET))(this);
		}

		static ::System::Boolean IsCostSourceInBounds(::UnityEngine::AI::NavMeshBuildSource FB7E3A88246FD4A5, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::UnityEngine::AI::NavMeshBuildSource, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ISCOSTSOURCEINBOUNDS_OFFSET))(FB7E3A88246FD4A5, A8ED4D0DFAAA0FDA);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Int32 get_PendingEntityModelLoadCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_PENDINGENTITYMODELLOADCOUNT_OFFSET))(this);
		}

		::System::Boolean get_isNavMeshValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHVALID_OFFSET))(this);
		}

		::System::Collections::IEnumerator* ProcessOffMeshLinkUpdateQueue()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_PROCESSOFFMESHLINKUPDATEQUEUE_OFFSET))(this);
		}

		::Unity::AI::Navigation::NavMeshLink* GenerateNavMeshLinks(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848)
		{
			return ((::Unity::AI::Navigation::NavMeshLink*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GENERATENAVMESHLINKS_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848);
		}

		::System::Collections::IEnumerator* BuildNavMeshBuildOnly(::System::Boolean A2E156BC3FE985F9)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHBUILDONLY_OFFSET))(this, A2E156BC3FE985F9);
		}

		::System::Void CancelAllPreparationJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CANCELALLPREPARATIONJOBS_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameSceneCfg* ResolveNavMeshSceneCfg()
		{
			return ((::miHoYo::HYG::GameSceneCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_RESOLVENAVMESHSCENECFG_OFFSET))();
		}

		::System::Void CollectBoundsVolumes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECTBOUNDSVOLUMES_OFFSET))(this);
		}

		static ::System::Int32 get_OffMeshLinkArea0()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA0_OFFSET))();
		}

		::System::Boolean get_HasBoundsVolumes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_HASBOUNDSVOLUMES_OFFSET))(this);
		}

		::System::Collections::IEnumerator* UpdateSmallSurfacesAsync(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLSURFACESASYNC_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		static ::System::String* GetNavMeshStoreFilePath(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 E52494BF013323B0, ::System::Int32 E3D247994CD9443C)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREFILEPATH_OFFSET))(B7B1DD6A2D7BC6EC, E52494BF013323B0, E3D247994CD9443C);
		}

		::System::Void BuildNavmeshLink(::miHoYo::HYG::NavMeshStoreData* A284B7A1084C7853, ::System::Action* BC072CFC71BC4426)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NavMeshStoreData*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESHLINK_OFFSET))(this, A284B7A1084C7853, BC072CFC71BC4426);
		}

		::System::Boolean get_HasCollectElevationLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_HASCOLLECTELEVATIONLIMIT_OFFSET))(this);
		}

		static ::System::String* GetNavMeshStoreDirectory()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSTOREDIRECTORY_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean TryLoadNavMeshLinks(::miHoYo::HYG::NavmeshManager_NavMeshLinkJsonWrapper* BFC363F784239FB2)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NavmeshManager_NavMeshLinkJsonWrapper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHLINKS_OFFSET))(this, BFC363F784239FB2);
		}

		::System::Void BeforeDeactivateScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BEFOREDEACTIVATESCENE_OFFSET))(this);
		}

		::System::Void Collect_Entity(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECT_ENTITY_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void RemoveNavmeshLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_REMOVENAVMESHLINK_OFFSET))(this);
		}

		::UnityEngine::Bounds AdjustBounds(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ADJUSTBOUNDS_OFFSET))(this, A8ED4D0DFAAA0FDA, B2FA2A8D8BA6CCE4);
		}

		::System::Void RemoveNavMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_REMOVENAVMESH_OFFSET))(this);
		}

		::System::Void EnqueueOffMeshLinkUpdate(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ENQUEUEOFFMESHLINKUPDATE_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshLink*>* get_NavMeshLinks()
		{
			return ((::System::Collections::Generic::List_1<::Unity::AI::Navigation::NavMeshLink*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_NAVMESHLINKS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_allNavMeshDataSource()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_ALLNAVMESHDATASOURCE_OFFSET))(this);
		}

		::System::Void SaveNavMeshDatas(::miHoYo::HYG::NavMeshStoreData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NavMeshStoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHDATAS_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_isNavmeshBuild()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHBUILD_OFFSET))(this);
		}

		::System::Int32 get_RunningNavMeshBuildSourcesPreparationJobCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_RUNNINGNAVMESHBUILDSOURCESPREPARATIONJOBCOUNT_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameSceneResourceCfg* ResolveNavMeshResourceCfg()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_RESOLVENAVMESHRESOURCECFG_OFFSET))();
		}

		::System::Void UpdateNavMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESH_OFFSET))(this);
		}

		::System::Boolean TryLoadNavMeshLinksFromJson(::System::String* EA19B8D9999681D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYLOADNAVMESHLINKSFROMJSON_OFFSET))(this, EA19B8D9999681D9);
		}

		::System::Int32 get_sourceCollectRevision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_SOURCECOLLECTREVISION_OFFSET))(this);
		}

		::System::Collections::IEnumerator* LoadNavMeshLinkFromCache(::System::String* F9783C5F03AFD79C, ::miHoYo::HYG::NavmeshManager_NavMeshLinkJsonWrapper* AEBC3556FFB0C2D5, ::System::Action* BC072CFC71BC4426)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::miHoYo::HYG::NavmeshManager_NavMeshLinkJsonWrapper*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_LOADNAVMESHLINKFROMCACHE_OFFSET))(this, F9783C5F03AFD79C, AEBC3556FFB0C2D5, BC072CFC71BC4426);
		}

		::System::Void UpdateNavMeshStoreVersion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATENAVMESHSTOREVERSION_OFFSET))(this);
		}

		::System::Collections::IEnumerator* BuildNavMesh(::System::Boolean A2E156BC3FE985F9)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_BUILDNAVMESH_OFFSET))(this, A2E156BC3FE985F9);
		}

		::System::Void ProcessCornerForLink(::miHoYo::HYG::Tile::TVector2Int AF6DCADEFF1EFAD4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_PROCESSCORNERFORLINK_OFFSET))(this, AF6DCADEFF1EFAD4);
		}

		::System::Boolean LoadNavMeshDatas(::miHoYo::HYG::NavMeshStoreData* A284B7A1084C7853)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NavMeshStoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_LOADNAVMESHDATAS_OFFSET))(this, A284B7A1084C7853);
		}

		static ::System::Int32 get_OffMeshLinkArea1()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_OFFMESHLINKAREA1_OFFSET))();
		}

		::System::Collections::IEnumerator* UpdateSmallSurfacesAsyncBuildOnly(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLSURFACESASYNCBUILDONLY_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Boolean FinishPreparingNavMeshBuidSources(::E0B73236E4A08158 F879317972E7450D, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* A188B9CEF1F1B78B)
		{
			return ((::System::Boolean(*)(::PVOID, ::E0B73236E4A08158, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_FINISHPREPARINGNAVMESHBUIDSOURCES_OFFSET))(this, F879317972E7450D, A188B9CEF1F1B78B);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONINIT_OFFSET))(this);
		}

		static ::UnityEngine::Bounds CalculateWorldBounds(::UnityEngine::Bounds F6A8CD1A6E414E3C, ::UnityEngine::Matrix4x4 FD6C5669AFDDD112)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CALCULATEWORLDBOUNDS_OFFSET))(F6A8CD1A6E414E3C, FD6C5669AFDDD112);
		}

		::System::Void OnEntityModelLoadStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONENTITYMODELLOADSTARTED_OFFSET))(this);
		}

		::System::Boolean IntersectsAnyVolume(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_INTERSECTSANYVOLUME_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Boolean IsCornerEligibleForOffMeshLink(::E83645CA24394BC4* FB8A6820C74249DC, ::miHoYo::HYG::Tile::TVector2Int AF6DCADEFF1EFAD4)
		{
			return ((::System::Boolean(*)(::PVOID, ::E83645CA24394BC4*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ISCORNERELIGIBLEFOROFFMESHLINK_OFFSET))(this, FB8A6820C74249DC, AF6DCADEFF1EFAD4);
		}

		::System::Void CreateCornerObstaclesForSphere(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CREATECORNEROBSTACLESFORSPHERE_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, FD358CE667466C93);
		}

		static ::System::Boolean TryGetWorldBoundsFromTileRect(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::UnityEngine::RectInt E06BE1C1951878ED, ::UnityEngine::Bounds& E0724538EF5AE6FC)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TGridCtrl*, ::UnityEngine::RectInt, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_TRYGETWORLDBOUNDSFROMTILERECT_OFFSET))(F40299133D2841E7, E06BE1C1951878ED, E0724538EF5AE6FC);
		}

		::System::Void SaveNavMeshToDisk()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTODISK_OFFSET))(this);
		}

		::System::Void AlignBoundsToTile(::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ALIGNBOUNDSTOTILE_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void Collect_RegionGeometry(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECT_REGIONGEOMETRY_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void OnEntityModelLoadCompleted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONENTITYMODELLOADCOMPLETED_OFFSET))(this);
		}

		static ::System::UInt32 GetResVersion()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETRESVERSION_OFFSET))();
		}

		static ::System::Int32 HashNavMeshPayloads(::System::Int32 A08BFBBA1ED33BAF, ::System::Collections::Generic::IList_1<::Il2CppArray<::System::Byte>*>* AEAF7DC9D56E47CB)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Collections::Generic::IList_1<::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_HASHNAVMESHPAYLOADS_OFFSET))(A08BFBBA1ED33BAF, AEAF7DC9D56E47CB);
		}

		::System::Void UpdateSmallNavMeshAsyncWithBounds(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_UPDATESMALLNAVMESHASYNCWITHBOUNDS_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void ClearSphereCornerObstacles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CLEARSPHERECORNEROBSTACLES_OFFSET))(this);
		}

		::System::Void _Collect_Entity_g__CollectNavMeshSourcesFromEntity_72_0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER__COLLECT_ENTITY_G__COLLECTNAVMESHSOURCESFROMENTITY_72_0_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Collections::IEnumerator* WaitForPendingEntityModelLoads(::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_WAITFORPENDINGENTITYMODELLOADS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean get_IsNavMeshBusy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_ISNAVMESHBUSY_OFFSET))(this);
		}

		::System::Boolean get_HasPendingEntityModelLoads()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_HASPENDINGENTITYMODELLOADS_OFFSET))(this);
		}

		::System::Void FilterSourcesByCollectElevation(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* B699831AFB557E5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_FILTERSOURCESBYCOLLECTELEVATION_OFFSET))(this, B699831AFB557E5D);
		}

		::System::Boolean HaveNavMeshLink(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AE1F90ADA8D5548E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_HAVENAVMESHLINK_OFFSET))(this, E9B0D312D0999C8E, AE1F90ADA8D5548E);
		}

		::System::Void Collect_EntityCost(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECT_ENTITYCOST_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		static ::System::Int32 ComputeCombinedHash(::System::UInt32 A544ECC049BB841B, ::System::UInt32 E0DD072FC04A2850, ::System::UInt32 F2FA482395CC9FE0, ::System::Int32 F6D9AD38C326CFAF, ::System::Int32 E43B128E1083E18E, ::System::UInt32 FE93EA8B4B1569BC)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COMPUTECOMBINEDHASH_OFFSET))(A544ECC049BB841B, E0DD072FC04A2850, F2FA482395CC9FE0, F6D9AD38C326CFAF, E43B128E1083E18E, FE93EA8B4B1569BC);
		}

		::System::Collections::IEnumerator* ProcessQueue()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_PROCESSQUEUE_OFFSET))(this);
		}

		::System::Void SaveNavMeshToDiskWhenBuildDone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTODISKWHENBUILDDONE_OFFSET))(this);
		}

		::System::Void CreateSphereCornerObstacles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_CREATESPHERECORNEROBSTACLES_OFFSET))(this);
		}

		static ::System::Int32 get_MihoyoNotWalkableArea()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_MIHOYONOTWALKABLEAREA_OFFSET))();
		}

		::UnityEngine::Bounds get_looseNavMeshBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GET_LOOSENAVMESHBOUNDS_OFFSET))(this);
		}

		::System::Void DestroyIfDebugNavMeshExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_DESTROYIFDEBUGNAVMESHEXIST_OFFSET))(this);
		}

		::System::Void RemoveLinksInBounds(::UnityEngine::Bounds EF9F629224B60643)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_REMOVELINKSINBOUNDS_OFFSET))(this, EF9F629224B60643);
		}

		::System::Void Collect_TileGrid(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_COLLECT_TILEGRID_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void OnNavmeshLinkBuildDone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_ONNAVMESHLINKBUILDDONE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* GetNavMeshSources(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETNAVMESHSOURCES_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		static ::System::Void DeleteOldNavMeshFilesForScene(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 E52494BF013323B0, ::System::Int32 B8A2FE1CB8A05616)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_DELETEOLDNAVMESHFILESFORSCENE_OFFSET))(B7B1DD6A2D7BC6EC, E52494BF013323B0, B8A2FE1CB8A05616);
		}

		::System::UInt32 GetUgcTerrainFingerprint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_GETUGCTERRAINFINGERPRINT_OFFSET))(this);
		}

		::E0B73236E4A08158 StartPreparingNavMeshBuidSources()
		{
			return ((::E0B73236E4A08158(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_STARTPREPARINGNAVMESHBUIDSOURCES_OFFSET))(this);
		}

		static ::System::Boolean SaveNavMeshToFile(::System::String* F70FDBCF6787E861, ::System::UInt32 E52494BF013323B0, ::System::Int32 E3D247994CD9443C, ::System::Collections::Generic::IList_1<::UnityEngine::AI::NavMeshData*>* FF0DA4770EBA9FBE)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt32, ::System::Int32, ::System::Collections::Generic::IList_1<::UnityEngine::AI::NavMeshData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_SAVENAVMESHTOFILE_OFFSET))(F70FDBCF6787E861, E52494BF013323B0, E3D247994CD9443C, FF0DA4770EBA9FBE);
		}
	};
}
