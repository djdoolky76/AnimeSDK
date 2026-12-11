#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class TrackingLocationInfo;
namespace Proto { class LucaHeartDecorateResult; }
namespace Proto { class LucaHeartLocation; }
namespace Proto { class LucaHeartQueryInfoRsp; }
namespace Proto { class LucaHeartTotalInfo; }
namespace Proto { class LucaHeartTotalInfoNotify; }
namespace Proto { class LucaHeartUnlockNotify; }
namespace Proto { class LucaHeartUpdateCurInfoNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class LucaHeartData; }
namespace miHoYo::HYG { class LucaHeartTrackingData; }
namespace miHoYo::HYG { class TrackingNodeInfoBase; }

#define MIHOYO_HYG_LUCAHEARTMODULE_BUILDLUCAHEARTLOCATIONINFO_OFFSET UNITYSDK_OFFSET(0xBB89210)
#define MIHOYO_HYG_LUCAHEARTMODULE_BUILDLUCAHEARTTRACKINGNODES_OFFSET UNITYSDK_OFFSET(0xBB88750)
#define MIHOYO_HYG_LUCAHEARTMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xBB88BD0)
#define MIHOYO_HYG_LUCAHEARTMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xBB86F30)
#define MIHOYO_HYG_LUCAHEARTMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xBB88C80)
#define MIHOYO_HYG_LUCAHEARTMODULE_GETEQUIPEDLUCABYEFFECTID_OFFSET UNITYSDK_OFFSET(0xBB890B0)
#define MIHOYO_HYG_LUCAHEARTMODULE_GETLUCAHEARTTRACKINFO_OFFSET UNITYSDK_OFFSET(0xBB88510)
#define MIHOYO_HYG_LUCAHEARTMODULE_GETTRACKINGLUCAHEARTID_OFFSET UNITYSDK_OFFSET(0xBB86930)
#define MIHOYO_HYG_LUCAHEARTMODULE_GET_LUCAHEARTDATA_OFFSET UNITYSDK_OFFSET(0xBB891F0)
#define MIHOYO_HYG_LUCAHEARTMODULE_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0xBB89B10)
#define MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAHEARTTRACKING_OFFSET UNITYSDK_OFFSET(0xBB88FE0)
#define MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAHEARTUNLOCK_OFFSET UNITYSDK_OFFSET(0xBB8A1A0)
#define MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAINBAG_OFFSET UNITYSDK_OFFSET(0xBB87F30)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTQUERYINFORSP_OFFSET UNITYSDK_OFFSET(0xBB8A0D0)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTTOTALINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xBB88D30)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTUNLOCKNOTIFY_OFFSET UNITYSDK_OFFSET(0xBB8A270)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTUPDATECURINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xBB85E50)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONPLANETTREELUCAHEARTINFOUPDATED_OFFSET UNITYSDK_OFFSET(0xBB86170)
#define MIHOYO_HYG_LUCAHEARTMODULE_ONWORLDALLDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBB89A00)
#define MIHOYO_HYG_LUCAHEARTMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xBB86FE0)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDENTERLUCAHEART_OFFSET UNITYSDK_OFFSET(0xBB88E10)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLEAVELUCAHEART_OFFSET UNITYSDK_OFFSET(0xBB87460)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTQUERYINFO_OFFSET UNITYSDK_OFFSET(0xBB86240)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTQUERYLOCATIONREQ_OFFSET UNITYSDK_OFFSET(0xBB88240)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_1_OFFSET UNITYSDK_OFFSET(0xBB89370)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_OFFSET UNITYSDK_OFFSET(0xBB86AC0)
#define MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_WITHSLOTID_OFFSET UNITYSDK_OFFSET(0xBB89BC0)
#define MIHOYO_HYG_LUCAHEARTMODULE_SETLUCAHEARTTRACKING_OFFSET UNITYSDK_OFFSET(0xBB85F90)
#define MIHOYO_HYG_LUCAHEARTMODULE_STARTLUCAHEARTTRACKING_OFFSET UNITYSDK_OFFSET(0xBB880A0)
#define MIHOYO_HYG_LUCAHEARTMODULE_STOPLUCAHEARTTRACKING_OFFSET UNITYSDK_OFFSET(0xBB88AF0)
#define MIHOYO_HYG_LUCAHEARTMODULE_TRYGETLUCATRACKINGENTITY_OFFSET UNITYSDK_OFFSET(0xBB87620)
#define MIHOYO_HYG_LUCAHEARTMODULE_TRYGETPORTALENTITYTOSCENE_OFFSET UNITYSDK_OFFSET(0xBB87990)
#define MIHOYO_HYG_LUCAHEARTMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xBB86490)
#define MIHOYO_HYG_LUCAHEARTMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB89170)
#define MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xBB89200)
#define MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xBB88FD0)
#define MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0xBB890A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_TypeDefinitionIndex = 10117;

	class LucaHeartModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _lucaLocations; // 0x10
		::miHoYo::HYG::LucaHeartData* _data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE__CTOR_OFFSET))(this);
		}

		::System::Void OnLucaHeartUpdateCurInfoNotify(::Proto::LucaHeartUpdateCurInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTUPDATECURINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void SetLucaHeartTracking(::System::UInt32 B99797412924141D, ::System::Boolean EA254E0E0BC58EFB, ::System::Boolean B1BC2E9ADE61EC9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SETLUCAHEARTTRACKING_OFFSET))(this, B99797412924141D, EA254E0E0BC58EFB, B1BC2E9ADE61EC9D);
		}

		::System::Void OnPlanetTreeLucaHeartInfoUpdated(::Proto::LucaHeartTotalInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONPLANETTREELUCAHEARTINFOUPDATED_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void SendLucaHeartQueryInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTQUERYINFO_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::UInt32 GetTrackingLucaHeartId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_GETTRACKINGLUCAHEARTID_OFFSET))(this);
		}

		::System::Void SendLucaHeartUpdateCurInfoReq(::System::UInt32 B99797412924141D, ::System::UInt64 F22A32D352CEE68A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_OFFSET))(this, B99797412924141D, F22A32D352CEE68A);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_CREATE_OFFSET))(this);
		}

		::System::Void SendLeaveLucaHeart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLEAVELUCAHEART_OFFSET))(this);
		}

		::System::Boolean TryGetLucaTrackingEntity(::System::UInt32 B99797412924141D, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_TRYGETLUCATRACKINGENTITY_OFFSET))(this, B99797412924141D, EE32B1CCBFAD5A5B);
		}

		::System::Boolean IsLucaInBag(::System::UInt32 B99797412924141D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAINBAG_OFFSET))(this, B99797412924141D);
		}

		::System::Void StartLucaHeartTracking(::System::UInt32 B99797412924141D, ::System::Boolean B1BC2E9ADE61EC9D, ::System::Action_1<::System::Boolean>* ADC04A64439B01D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_STARTLUCAHEARTTRACKING_OFFSET))(this, B99797412924141D, B1BC2E9ADE61EC9D, ADC04A64439B01D4);
		}

		::miHoYo::HYG::LucaHeartTrackingData* GetLucaHeartTrackInfo(::System::UInt32 B99797412924141D)
		{
			return ((::miHoYo::HYG::LucaHeartTrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_GETLUCAHEARTTRACKINFO_OFFSET))(this, B99797412924141D);
		}

		::System::Void StopLucaHeartTracking(::System::UInt32 B99797412924141D, ::System::Boolean B1BC2E9ADE61EC9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_STOPLUCAHEARTTRACKING_OFFSET))(this, B99797412924141D, B1BC2E9ADE61EC9D);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void SendLucaHeartQueryLocationReq(::System::UInt32 B99797412924141D, ::System::Action_1<::Proto::LucaHeartLocation*>* EC990D453FD826D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Proto::LucaHeartLocation*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTQUERYLOCATIONREQ_OFFSET))(this, B99797412924141D, EC990D453FD826D5);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void OnLucaHeartTotalInfoNotify(::Proto::LucaHeartTotalInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTTOTALINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void SendEnterLucaHeart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDENTERLUCAHEART_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Boolean IsLucaHeartTracking(::System::UInt32 B99797412924141D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAHEARTTRACKING_OFFSET))(this, B99797412924141D);
		}

		::System::Void __iFixBaseProxy_InitOnLevelInit(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetEquipedLucaByEffectId(::System::UInt32 EAF2C486A3A02537)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_GETEQUIPEDLUCABYEFFECTID_OFFSET))(this, EAF2C486A3A02537);
		}

		::miHoYo::HYG::LucaHeartData* get_LucaHeartData()
		{
			return ((::miHoYo::HYG::LucaHeartData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_GET_LUCAHEARTDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::TrackingLocationInfo* BuildLucaHeartLocationInfo(::System::UInt32 B99797412924141D)
		{
			return ((::TrackingLocationInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_BUILDLUCAHEARTLOCATIONINFO_OFFSET))(this, B99797412924141D);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>* BuildLucaHeartTrackingNodes(::System::UInt32 B99797412924141D, ::System::String* B11A22BBCD99411C)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::TrackingNodeInfoBase*>*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_BUILDLUCAHEARTTRACKINGNODES_OFFSET))(this, B99797412924141D, B11A22BBCD99411C);
		}

		::System::Void SendLucaHeartUpdateCurInfoReq_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_1_OFFSET))(this);
		}

		::System::Void OnWorldAllDataNotify(::Proto::WorldAllDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONWORLDALLDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void InitOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_INITONLEVELINIT_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void SendLucaHeartUpdateCurInfoReq_WithSlotId(::System::Action_1<::System::Int32>* EC990D453FD826D5, ::System::Action_1<::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*>* E43DC1165BDA935B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*, ::System::Action_1<::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_SENDLUCAHEARTUPDATECURINFOREQ_WITHSLOTID_OFFSET))(this, EC990D453FD826D5, E43DC1165BDA935B);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		static ::System::Boolean TryGetPortalEntityToScene(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 F949F4906C841228, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_TRYGETPORTALENTITYTOSCENE_OFFSET))(B7B1DD6A2D7BC6EC, F949F4906C841228, EE32B1CCBFAD5A5B);
		}

		::System::Void OnLucaHeartQueryInfoRsp(::Proto::LucaHeartQueryInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTQUERYINFORSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean IsLucaHeartUnlock(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ISLUCAHEARTUNLOCK_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void OnLucaHeartUnlockNotify(::Proto::LucaHeartUnlockNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ONLUCAHEARTUNLOCKNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}
	};
}
