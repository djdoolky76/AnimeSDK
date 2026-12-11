#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/StationSouvenirPermissionType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class SyncPlayerStationDataNotify; }
namespace Proto { class SyncWorldStationDataNotify; }
namespace Proto { class WorldStationGift; }
namespace Proto { class WorldStationSouvenir; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MAINLANDSTATIONMODULE_ADDSTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xA9EA5B0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xA9E8B10)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xA9EAD80)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xA9E8E40)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONGIFTHISTORY_OFFSET UNITYSDK_OFFSET(0xA9E8C80)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xA9EA840)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSERVICENPC_OFFSET UNITYSDK_OFFSET(0xA9E8BB0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRCOUNT_OFFSET UNITYSDK_OFFSET(0xA9E9550)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRLIST_OFFSET UNITYSDK_OFFSET(0xA9EA9A0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRPERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xA9E93D0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONVIRTUALSOUVENIRITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xA9E9BA0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xA9EA550)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_GET_STATIONDATA_OFFSET UNITYSDK_OFFSET(0xA9E8DE0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_ONSYNCPLAYERSTATIONDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA9E9470)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_ONSYNCWORLDSTATIONDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA9E96D0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_PUTSTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xA9E8880)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_REMOVESTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xA9EA050)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_SETSTATIONSERVICENPC_OFFSET UNITYSDK_OFFSET(0xA9E9150)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_SETSTATIONSOUVENIRPERMISSION_OFFSET UNITYSDK_OFFSET(0xA9EA2D0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_TAKESTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xA9EAB00)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE_UPDATESTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xA9E97C0)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E8C50)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xA9E9540)
#define MIHOYO_HYG_MAINLANDSTATIONMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xA9E96C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLandStationModule_TypeDefinitionIndex = 508;

	class MainLandStationModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::SyncPlayerStationDataNotify*> _playerDataRef; // 0x10
		::System::Byte _padding0[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::SyncWorldStationDataNotify*> _stationDataRef; // 0x20
		::System::Byte _padding1[0x8];
		::System::UInt32 _serviceNpcId; // 0x30
		::Proto::StationSouvenirPermissionType _souvenirPermission; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE__CTOR_OFFSET))(this);
		}

		::System::Void PutStationGift(::System::UInt32 FACD45542242DFC4, ::System::UInt32 E17A35E91D899C60, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_PUTSTATIONGIFT_OFFSET))(this, FACD45542242DFC4, E17A35E91D899C60, B3D271288425E9AB);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::UInt32 GetStationServiceNpc()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSERVICENPC_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* GetStationGiftHistory()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONGIFTHISTORY_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void SetStationServiceNpc(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_SETSTATIONSERVICENPC_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Int32 GetStationSouvenirPermissionType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRPERMISSIONTYPE_OFFSET))(this);
		}

		::System::Void OnSyncPlayerStationDataNotify(::Proto::SyncPlayerStationDataNotify* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_ONSYNCPLAYERSTATIONDATANOTIFY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Int32 GetStationSouvenirCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void OnSyncWorldStationDataNotify(::Proto::SyncWorldStationDataNotify* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldStationDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_ONSYNCWORLDSTATIONDATANOTIFY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void UpdateStationSouvenir(::System::Collections::Generic::List_1<::System::UInt64>* B9B910A059E874B2, ::System::Collections::Generic::List_1<::System::UInt64>* BDB36484254F04BD, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_UPDATESTATIONSOUVENIR_OFFSET))(this, B9B910A059E874B2, BDB36484254F04BD, B3D271288425E9AB);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetStationVirtualSouvenirItemGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONVIRTUALSOUVENIRITEMGUIDS_OFFSET))(this);
		}

		::Proto::SyncWorldStationDataNotify* get_StationData()
		{
			return ((::Proto::SyncWorldStationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GET_STATIONDATA_OFFSET))(this);
		}

		::System::Void RemoveStationSouvenir(::System::UInt32 FACD45542242DFC4, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_REMOVESTATIONSOUVENIR_OFFSET))(this, FACD45542242DFC4, B3D271288425E9AB);
		}

		::System::Void SetStationSouvenirPermission(::System::Int32 B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_SETSTATIONSOUVENIRPERMISSION_OFFSET))(this, B77EF9728476584B);
		}

		::Proto::SyncPlayerStationDataNotify* get_PlayerData()
		{
			return ((::Proto::SyncPlayerStationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void AddStationSouvenir(::System::UInt32 FACD45542242DFC4, ::System::UInt32 A8641AFB2F850245, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_ADDSTATIONSOUVENIR_OFFSET))(this, FACD45542242DFC4, A8641AFB2F850245, B3D271288425E9AB);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* GetStationGift()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONGIFT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>* GetStationSouvenirList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_GETSTATIONSOUVENIRLIST_OFFSET))(this);
		}

		::System::Void TakeStationGift(::System::UInt32 FACD45542242DFC4, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_TAKESTATIONGIFT_OFFSET))(this, FACD45542242DFC4, B3D271288425E9AB);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLANDSTATIONMODULE_CREATE_OFFSET))(this);
		}
	};
}
