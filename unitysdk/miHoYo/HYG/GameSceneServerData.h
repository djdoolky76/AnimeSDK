#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/EntityServerDataProcessingState.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class EntityData; }
namespace Proto { class HabitatSiteData; }
namespace Proto { class OutSceneData; }
namespace Proto { class PlayerSyncData; }
namespace Proto { class RoomSceneData; }
namespace Proto { class SceneAllData; }
namespace Proto { class SceneBaseData; }
namespace Proto { class SceneBlocksData; }
namespace Proto { class SceneClientActionData; }
namespace Proto { class SceneCompsData; }
namespace Proto { class SceneCropMarketRecommendCompData; }
namespace Proto { class SceneCustomData; }
namespace Proto { class SceneDetachedEntityData; }
namespace Proto { class SceneEcologyCapacityCompData; }
namespace Proto { class SceneEntityData; }
namespace Proto { class SceneForbiddenZoneCompData; }
namespace Proto { class SceneHabitatData; }
namespace Proto { class SceneHabitatDataUpdateNotify; }
namespace Proto { class ScenePlayerData; }
namespace Proto { class SceneWeatherCompData; }
namespace Proto { class WorldLocationData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_GAMESCENESERVERDATA_ADDAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B6A10)
#define MIHOYO_HYG_GAMESCENESERVERDATA_ADDENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B14B0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x86B3F30)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLAVATARSERVERDATANONALLOC_OFFSET UNITYSDK_OFFSET(0x86B1C50)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B3450)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLENTITYSERVERDATA_1_OFFSET UNITYSDK_OFFSET(0x86B7260)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B2680)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLOTHERAVATARSERVERDATANOGC_OFFSET UNITYSDK_OFFSET(0x86B5BA0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETALLOTHERAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B2930)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0x86B65E0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETAVATARDATABYUID_OFFSET UNITYSDK_OFFSET(0x86B6430)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETOUTSCENEDATA_OFFSET UNITYSDK_OFFSET(0x86B21B0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETROOMSCENEDATA_OFFSET UNITYSDK_OFFSET(0x86B5F00)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENEBASEDATA_OFFSET UNITYSDK_OFFSET(0x86B4540)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENECLIENTACTIONDATA_OFFSET UNITYSDK_OFFSET(0x86B6830)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENECOMPSDATA_OFFSET UNITYSDK_OFFSET(0x86B1390)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENEECOLOGYCAPACITYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x86B6B90)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_DEFERREDENTITYSERVERDATAUPDATEGUIDS_OFFSET UNITYSDK_OFFSET(0x86B6B80)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_ENTITYSERVERDATASTATE_OFFSET UNITYSDK_OFFSET(0x86B09C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_HASSTARTEDPROCESSINGAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B6F50)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_HASSTARTEDPROCESSINGTERRAINSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B24E0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAADDED_OFFSET UNITYSDK_OFFSET(0x86B1320)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAREMOVED_OFFSET UNITYSDK_OFFSET(0x86B61C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAUPDATED_OFFSET UNITYSDK_OFFSET(0x86B28D0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_HASALLTYPEENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B0DB0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_HASAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B11F0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_HASENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B10C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_HASHABITAT_OFFSET UNITYSDK_OFFSET(0x86B3CB0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_HASSCENERESIDCHANGED_OFFSET UNITYSDK_OFFSET(0x86B6970)
#define MIHOYO_HYG_GAMESCENESERVERDATA_LOADSCENEHABITATDATA_OFFSET UNITYSDK_OFFSET(0x86B16E0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_PARTITIONENTITYSERVERDATABYPLANE_OFFSET UNITYSDK_OFFSET(0x86B18C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B6F60)
#define MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B3850)
#define MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEHABITATDATA_OFFSET UNITYSDK_OFFSET(0x86B1EE0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETALLAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B5530)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETALLENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B53C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETALLSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B4F30)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETAUTHORITYDATA_OFFSET UNITYSDK_OFFSET(0x86B2C60)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B24F0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETDETACHEDENTITIESDATA_OFFSET UNITYSDK_OFFSET(0x86B4660)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETECOLOGYCAPACITYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x86B09D0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B0B70)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENEBASEDATA_OFFSET UNITYSDK_OFFSET(0x86B3D70)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECLIENTACTIONDATA_OFFSET UNITYSDK_OFFSET(0x86B2800)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECOMPSDATA_OFFSET UNITYSDK_OFFSET(0x86B5740)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x86B5670)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SETUGCALLBLOCKS_OFFSET UNITYSDK_OFFSET(0x86B66A0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SET_ENTITYSERVERDATASTATE_OFFSET UNITYSDK_OFFSET(0x86B4150)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SET_HASSTARTEDPROCESSINGAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B1ED0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_SET_HASSTARTEDPROCESSINGTERRAINSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B0DA0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETAVATARSERVERDATABYUID_OFFSET UNITYSDK_OFFSET(0x86B2300)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETAVATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B31B0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B3300)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETHABITATDATA_OFFSET UNITYSDK_OFFSET(0x86B36D0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETHABITATSITEDATA_OFFSET UNITYSDK_OFFSET(0x86B35D0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETSCENEZONEDATA_OFFSET UNITYSDK_OFFSET(0x86B6050)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATEAATARSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B2040)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATEPLAYERSERVERDATA_OFFSET UNITYSDK_OFFSET(0x86B6220)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENECROPMARKETDATA_OFFSET UNITYSDK_OFFSET(0x86B70C0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEHABITATDATA_OFFSET UNITYSDK_OFFSET(0x86B6CC0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEWEATHERDATA_OFFSET UNITYSDK_OFFSET(0x86B3AC0)
#define MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEZONEDATA_OFFSET UNITYSDK_OFFSET(0x86B47F0)
#define MIHOYO_HYG_GAMESCENESERVERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x86B4180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneServerData_TypeDefinitionIndex = 1918;

	class GameSceneServerData : public ::miHoYo::HYG::GameSceneData
	{
	public:
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::EntityData*>* _entityServerDataMap; // 0x18
		::miHoYo::HYG::Events::HEvent_1<::Proto::EntityData*>* _onEntityServerDataRemoved; // 0x20
		::miHoYo::HYG::Events::HEvent_1<::Proto::EntityData*>* _onEntityServerDataUpdated; // 0x28
		::HYGProtoTool::ProtoRef_1<::Proto::SceneBaseData*> _sceneBaseData; // 0x30
		::System::Byte _padding0[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::SceneClientActionData*> _sceneClientActionData; // 0x40
		::System::Byte _padding1[0x8];
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::PlayerSyncData*>* _avatarServerDataMap; // 0x50
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::SceneHabitatData*>* _sceneHabitatDataMap; // 0x58
		::HYGProtoTool::ProtoRef_1<::Proto::SceneCompsData*> _sceneCompsData; // 0x60
		::System::Byte _padding2[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::SceneCustomData*> _sceneCustomData; // 0x70
		::System::Byte _padding3[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* entityServerDataAppliedVersionMap; // 0x80
		::miHoYo::HYG::Events::HEvent_1<::Proto::EntityData*>* _onEntityServerDataAdded; // 0x88
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _DeferredEntityServerDataUpdateGuids_k__BackingField; // 0x90
		::miHoYo::HYG::EntityServerDataProcessingState _entityServerDataState; // 0x98
		::System::Boolean _HasStartedProcessingAvatarServerData_k__BackingField; // 0x9C
		::System::Boolean _HasStartedProcessingTerrainServerData_k__BackingField; // 0x9D
		::System::Boolean hasSceneResIdChanged; // 0x9E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EntityServerDataProcessingState get_EntityServerDataState()
		{
			return ((::miHoYo::HYG::EntityServerDataProcessingState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_ENTITYSERVERDATASTATE_OFFSET))(this);
		}

		::System::Void SetEcologyCapacityCompData(::Proto::SceneEcologyCapacityCompData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETECOLOGYCAPACITYCOMPDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetEntityServerData(::Proto::EntityData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETENTITYSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void set_HasStartedProcessingTerrainServerData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SET_HASSTARTEDPROCESSINGTERRAINSERVERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasAllTypeEntityServerData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_HASALLTYPEENTITYSERVERDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*> get_OnEntityServerDataAdded()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAADDED_OFFSET))(this);
		}

		::Proto::SceneCompsData* GetSceneCompsData()
		{
			return ((::Proto::SceneCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENECOMPSDATA_OFFSET))(this);
		}

		::System::Boolean AddEntityServerData(::Proto::EntityData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_ADDENTITYSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void LoadSceneHabitatData(::Proto::SceneCompsData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_LOADSCENEHABITATDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void PartitionEntityServerDataByPlane(::System::Collections::Generic::List_1<::Proto::EntityData*>* E7B96EB69C83042E, ::System::Collections::Generic::List_1<::Proto::EntityData*>* EBC997F00C62F542)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::EntityData*>*, ::System::Collections::Generic::List_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_PARTITIONENTITYSERVERDATABYPLANE_OFFSET))(this, E7B96EB69C83042E, EBC997F00C62F542);
		}

		::System::Void GetAllAvatarServerDataNonAlloc(::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLAVATARSERVERDATANONALLOC_OFFSET))(this, E85F03E480533AF4);
		}

		::System::Void set_HasStartedProcessingAvatarServerData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SET_HASSTARTEDPROCESSINGAVATARSERVERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean RemoveHabitatData(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEHABITATDATA_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void UpdateAatarServerData(::Proto::PlayerSyncData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATEAATARSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::Proto::OutSceneData* GetOutSceneData()
		{
			return ((::Proto::OutSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETOUTSCENEDATA_OFFSET))(this);
		}

		::System::Boolean TryGetAvatarServerDataByUid(::System::UInt64 AADD0D3A1538740E, ::Proto::PlayerSyncData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::PlayerSyncData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETAVATARSERVERDATABYUID_OFFSET))(this, AADD0D3A1538740E, AB86B43DFE29D347);
		}

		::System::Boolean get_HasStartedProcessingTerrainServerData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_HASSTARTEDPROCESSINGTERRAINSERVERDATA_OFFSET))(this);
		}

		::System::Void SetAvatarServerData(::Proto::PlayerSyncData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETAVATARSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Collections::Generic::List_1<::Proto::EntityData*>* GetAllEntityServerData()
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLENTITYSERVERDATA_OFFSET))(this);
		}

		::System::Void SetSceneClientActionData(::Proto::SceneClientActionData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneClientActionData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECLIENTACTIONDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean HasEntityServerData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_HASENTITYSERVERDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*> get_OnEntityServerDataUpdated()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAUPDATED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* GetAllOtherAvatarServerData()
		{
			return ((::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLOTHERAVATARSERVERDATA_OFFSET))(this);
		}

		::System::Void SetAuthorityData(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 A6F8E225AB5BDBEF, ::System::Boolean B1AE64B9617AA12E, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETAUTHORITYDATA_OFFSET))(this, FFD02C3754DD2B09, A6F8E225AB5BDBEF, B1AE64B9617AA12E, ACEE1142FD700270);
		}

		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* GetAllAvatarServerData()
		{
			return ((::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLAVATARSERVERDATA_OFFSET))(this);
		}

		::System::Boolean TryGetHabitatSiteData(::System::UInt32 A798D77589A1327C, ::Proto::HabitatSiteData*& F43EA417754EECE9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::HabitatSiteData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETHABITATSITEDATA_OFFSET))(this, A798D77589A1327C, F43EA417754EECE9);
		}

		::System::Void RemoveEntityServerData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEENTITYSERVERDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void UpdateSceneWeatherData(::Proto::SceneWeatherCompData* F3B4E37E4A0DC28D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWeatherCompData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEWEATHERDATA_OFFSET))(this, F3B4E37E4A0DC28D);
		}

		::System::Boolean HasHabitat(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_HASHABITAT_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void SetSceneBaseData(::Proto::SceneBaseData* B8279BCED12E1E40)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENEBASEDATA_OFFSET))(this, B8279BCED12E1E40);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_DISPOSE_OFFSET))(this);
		}

		::System::Boolean TryGetHabitatData(::System::UInt32 A798D77589A1327C, ::Proto::SceneHabitatData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::SceneHabitatData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETHABITATDATA_OFFSET))(this, A798D77589A1327C, AB86B43DFE29D347);
		}

		::System::Boolean TryGetAvatarServerData(::System::UInt64 FACD45542242DFC4, ::Proto::PlayerSyncData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::PlayerSyncData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETAVATARSERVERDATA_OFFSET))(this, FACD45542242DFC4, AB86B43DFE29D347);
		}

		::Proto::SceneBaseData* GetSceneBaseData()
		{
			return ((::Proto::SceneBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENEBASEDATA_OFFSET))(this);
		}

		::System::Boolean TryGetEntityServerData(::System::UInt64 FACD45542242DFC4, ::Proto::EntityData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::EntityData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETENTITYSERVERDATA_OFFSET))(this, FACD45542242DFC4, AB86B43DFE29D347);
		}

		::System::Void SetDetachedEntitiesData(::Proto::SceneDetachedEntityData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETDETACHEDENTITIESDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void UpdateSceneZoneData(::Proto::SceneForbiddenZoneCompData* B2428FCF73AC7957)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEZONEDATA_OFFSET))(this, B2428FCF73AC7957);
		}

		::System::Void SetAllServerData(::Proto::SceneAllData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETALLSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void GetAllOtherAvatarServerDataNoGC(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*& AE10FE8CCA9275C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLOTHERAVATARSERVERDATANOGC_OFFSET))(this, AE10FE8CCA9275C3);
		}

		::Proto::RoomSceneData* GetRoomSceneData()
		{
			return ((::Proto::RoomSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETROOMSCENEDATA_OFFSET))(this);
		}

		::System::Boolean TryGetSceneZoneData(::Proto::SceneForbiddenZoneCompData*& B2428FCF73AC7957)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneForbiddenZoneCompData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_TRYGETSCENEZONEDATA_OFFSET))(this, B2428FCF73AC7957);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*> get_OnEntityServerDataRemoved()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::Proto::EntityData*>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_ONENTITYSERVERDATAREMOVED_OFFSET))(this);
		}

		::System::Void UpdatePlayerServerData(::System::UInt32 AADD0D3A1538740E, ::System::UInt32 A2F74BC281305455, ::Proto::WorldLocationData* B0245D0B3C71F0A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATEPLAYERSERVERDATA_OFFSET))(this, AADD0D3A1538740E, A2F74BC281305455, B0245D0B3C71F0A1);
		}

		::System::Void SetAllAvatarServerData(::Proto::ScenePlayerData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETALLAVATARSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 GetAvatarCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETAVATARCOUNT_OFFSET))(this);
		}

		::System::Void SetSceneCustomData(::Proto::SceneCustomData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCustomData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECUSTOMDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetAllEntityServerData(::Proto::SceneEntityData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETALLENTITYSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SetUgcAllBlocks(::Proto::SceneBlocksData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETUGCALLBLOCKS_OFFSET))(this, AB86B43DFE29D347);
		}

		::Proto::SceneClientActionData* GetSceneClientActionData()
		{
			return ((::Proto::SceneClientActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENECLIENTACTIONDATA_OFFSET))(this);
		}

		::System::Boolean HasSceneResIdChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_HASSCENERESIDCHANGED_OFFSET))(this);
		}

		::System::Void set_EntityServerDataState(::miHoYo::HYG::EntityServerDataProcessingState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityServerDataProcessingState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SET_ENTITYSERVERDATASTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasAvatarServerData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_HASAVATARSERVERDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean AddAvatarServerData(::Proto::PlayerSyncData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_ADDAVATARSERVERDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* get_DeferredEntityServerDataUpdateGuids()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_DEFERREDENTITYSERVERDATAUPDATEGUIDS_OFFSET))(this);
		}

		::Proto::SceneEcologyCapacityCompData* GetSceneEcologyCapacityCompData()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETSCENEECOLOGYCAPACITYCOMPDATA_OFFSET))(this);
		}

		::Proto::PlayerSyncData* GetAvatarDataByUid(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::Proto::PlayerSyncData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETAVATARDATABYUID_OFFSET))(this, AADD0D3A1538740E);
		}

		::System::Void UpdateSceneHabitatData(::Proto::SceneHabitatDataUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENEHABITATDATA_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean get_HasStartedProcessingAvatarServerData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GET_HASSTARTEDPROCESSINGAVATARSERVERDATA_OFFSET))(this);
		}

		::System::Void RemoveAvatarServerData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_REMOVEAVATARSERVERDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void SetSceneCompsData(::Proto::SceneCompsData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_SETSCENECOMPSDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void UpdateSceneCropMarketData(::Proto::SceneCropMarketRecommendCompData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_UPDATESCENECROPMARKETDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void GetAllEntityServerData_1(::System::Collections::Generic::List_1<::Proto::EntityData*>*& E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::EntityData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENESERVERDATA_GETALLENTITYSERVERDATA_1_OFFSET))(this, E35136D3F9C59332);
		}
	};
}
