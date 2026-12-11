#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class SyncPlayerStationDataNotify; }
namespace Proto { class SyncWorldStationDataNotify; }
namespace Proto { class WorldStationGift; }
namespace Proto { class WorldStationSouvenir; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_ADDSTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xB445FF0)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONGIFTHISTORY_OFFSET UNITYSDK_OFFSET(0xB445AB0)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xB446F70)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSERVICENPC_OFFSET UNITYSDK_OFFSET(0xB445D30)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRCOUNT_OFFSET UNITYSDK_OFFSET(0xB4462F0)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRLIST_OFFSET UNITYSDK_OFFSET(0xB445E90)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRPERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xB4468C0)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONVIRTUALSOUVENIRITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xB446760)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xB446D00)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GET_STATIONDATA_OFFSET UNITYSDK_OFFSET(0xB445C10)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB446E20)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_PUTSTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xB4465C0)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_REMOVESTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xB446180)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_SETSTATIONSERVICENPC_OFFSET UNITYSDK_OFFSET(0xB446A20)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_SETSTATIONSOUVENIRPERMISSION_OFFSET UNITYSDK_OFFSET(0xB446450)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_TAKESTATIONGIFT_OFFSET UNITYSDK_OFFSET(0xB446B90)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_UPDATESTATIONSOUVENIR_OFFSET UNITYSDK_OFFSET(0xB445920)
#define MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB446750)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsMainLandStationModuleUtil_TypeDefinitionIndex = 884;

	class CsMainLandStationModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void UpdateStationSouvenir(::System::Collections::Generic::List_1<::System::UInt64>* B9B910A059E874B2, ::System::Collections::Generic::List_1<::System::UInt64>* BDB36484254F04BD, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_UPDATESTATIONSOUVENIR_OFFSET))(B9B910A059E874B2, BDB36484254F04BD, B3D271288425E9AB);
		}

		static ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* GetStationGiftHistory()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONGIFTHISTORY_OFFSET))();
		}

		static ::Proto::SyncWorldStationDataNotify* get_StationData()
		{
			return ((::Proto::SyncWorldStationDataNotify*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GET_STATIONDATA_OFFSET))();
		}

		static ::System::UInt32 GetStationServiceNpc()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSERVICENPC_OFFSET))();
		}

		static ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>* GetStationSouvenirList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationSouvenir*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRLIST_OFFSET))();
		}

		static ::System::Void AddStationSouvenir(::System::UInt32 FACD45542242DFC4, ::System::UInt32 A8641AFB2F850245, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_ADDSTATIONSOUVENIR_OFFSET))(FACD45542242DFC4, A8641AFB2F850245, B3D271288425E9AB);
		}

		static ::System::Void RemoveStationSouvenir(::System::UInt32 FACD45542242DFC4, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_REMOVESTATIONSOUVENIR_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::System::Int32 GetStationSouvenirCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRCOUNT_OFFSET))();
		}

		static ::System::Void SetStationSouvenirPermission(::System::Int32 B77EF9728476584B)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_SETSTATIONSOUVENIRPERMISSION_OFFSET))(B77EF9728476584B);
		}

		static ::System::Void PutStationGift(::System::UInt32 FACD45542242DFC4, ::System::UInt32 E17A35E91D899C60, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_PUTSTATIONGIFT_OFFSET))(FACD45542242DFC4, E17A35E91D899C60, B3D271288425E9AB);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetStationVirtualSouvenirItemGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONVIRTUALSOUVENIRITEMGUIDS_OFFSET))();
		}

		static ::System::Int32 GetStationSouvenirPermissionType()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONSOUVENIRPERMISSIONTYPE_OFFSET))();
		}

		static ::System::Void SetStationServiceNpc(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_SETSTATIONSERVICENPC_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::Void TakeStationGift(::System::UInt32 FACD45542242DFC4, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_TAKESTATIONGIFT_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::Proto::SyncPlayerStationDataNotify* get_PlayerData()
		{
			return ((::Proto::SyncPlayerStationDataNotify*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GET_PLAYERDATA_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>* GetStationGift()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldStationGift*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMAINLANDSTATIONMODULEUTIL_GETSTATIONGIFT_OFFSET))();
		}
	};
}
