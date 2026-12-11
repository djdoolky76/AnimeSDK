#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentStatus.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ChangeNpcResidentsData; }
namespace Proto { class ChangeNpcResidentsNotify; }
namespace Proto { class NpcResidentStatusUpdateNotify; }
namespace Proto { class SelfEnterSceneNotify; }
namespace Proto { class StarDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcInvitationModule_InvitationData; }

#define MIHOYO_HYG_NPCINVITATIONMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC6498C0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC64A2A0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC64B0A0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC64B5F0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_FNV1A64HASH_OFFSET UNITYSDK_OFFSET(0xC64A4C0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETINVITATIONDATA_OFFSET UNITYSDK_OFFSET(0xC6497B0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETLISTPAGEDISPLAYINVITATIONDATA_OFFSET UNITYSDK_OFFSET(0xC649B40)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVEDATABYNPCID_OFFSET UNITYSDK_OFFSET(0xC6486C0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVEINREADYINVITATIONDATA_OFFSET UNITYSDK_OFFSET(0xC649250)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVINGNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xC64AFC0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETRESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0xC64A670)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETSETTLEDONISLANDINVITATIONDATA_OFFSET UNITYSDK_OFFSET(0xC6496E0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GETSETTLEDONISLANDNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xC64A410)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GET_ENCOUNTERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC64AFA0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_GET_ISALREADYTAKEENCOUNTERREWARD_OFFSET UNITYSDK_OFFSET(0xC6496C0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_HASNPCHOUSEAREASELECTED_OFFSET UNITYSDK_OFFSET(0xC64A340)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INTERNALGETSETTLEDONISLANDINVITATIONDATA_OFFSET UNITYSDK_OFFSET(0xC648E00)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ISNPCMOVINGOUT_OFFSET UNITYSDK_OFFSET(0xC64A5C0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ONCHANGENPCRESIDENTSNOTIFY_OFFSET UNITYSDK_OFFSET(0xC64B6F0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ONLUACLOSESELECTINVITATIONREASONPAGE_OFFSET UNITYSDK_OFFSET(0xC648820)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ONNPCRESIDENTSTATUSUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xC6489A0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ONSELFENTERSCENENOTIFY_OFFSET UNITYSDK_OFFSET(0xC64A790)
#define MIHOYO_HYG_NPCINVITATIONMODULE_ONSTARDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xC648BE0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC64AB00)
#define MIHOYO_HYG_NPCINVITATIONMODULE_REQUESTCANCELNPCMOVEOUT_OFFSET UNITYSDK_OFFSET(0xC6483A0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_SENDCACHEDCHANGENPCRESIDENTSREQ_OFFSET UNITYSDK_OFFSET(0xC648CA0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_SENDCHANGENPCRESIDENTSREQ_OFFSET UNITYSDK_OFFSET(0xC648610)
#define MIHOYO_HYG_NPCINVITATIONMODULE_SET_ISALREADYTAKEENCOUNTERREWARD_OFFSET UNITYSDK_OFFSET(0xC64B6E0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC64B150)
#define MIHOYO_HYG_NPCINVITATIONMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC649960)
#define MIHOYO_HYG_NPCINVITATIONMODULE__GETLISTPAGEDISPLAYINVITATIONDATA_B__21_0_OFFSET UNITYSDK_OFFSET(0xC649A00)
#define MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC6496D0)
#define MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xC6496B0)
#define MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xC64AFB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcInvitationModule_TypeDefinitionIndex = 13592;

	class NpcInvitationModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::HYGProtoTool::ProtoList_1<::Proto::ChangeNpcResidentsData*>* _npcResidentsDataList; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _invitationDataList; // 0x18
		::System::UInt32 _encounterNpcConfigId; // 0x20
		::System::Boolean _isAlreadyTakeEncounterReward_k__BackingField; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 SelectedMoveOutNpcId; // 0x28
		::System::UInt32 SelectedMoveInNpcId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE__CTOR_OFFSET))(this);
		}

		::System::Void RequestCancelNpcMoveOut(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_REQUESTCANCELNPCMOVEOUT_OFFSET))(this, F342E1E0860FA90A);
		}

		::System::Void SendChangeNpcResidentsReq(::System::UInt32 FB5145FD83BF015C, ::System::UInt32 F57CFD15355082FD, ::System::Boolean AC2838588098D834)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_SENDCHANGENPCRESIDENTSREQ_OFFSET))(this, FB5145FD83BF015C, F57CFD15355082FD, AC2838588098D834);
		}

		::Proto::ChangeNpcResidentsData* GetMoveDataByNpcId(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::Proto::ChangeNpcResidentsData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVEDATABYNPCID_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void OnLuaCloseSelectInvitationReasonPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ONLUACLOSESELECTINVITATIONREASONPAGE_OFFSET))(this);
		}

		::System::Void OnNpcResidentStatusUpdateNotify(::Proto::NpcResidentStatusUpdateNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ONNPCRESIDENTSTATUSUPDATENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnStarDataNotify(::Proto::StarDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ONSTARDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void SendCachedChangeNpcResidentsReq(::System::Boolean AC2838588098D834)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_SENDCACHEDCHANGENPCRESIDENTSREQ_OFFSET))(this, AC2838588098D834);
		}

		::System::Collections::Generic::List_1<::System::Object*>* InternalGetSettledOnIslandInvitationData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INTERNALGETSETTLEDONISLANDINVITATIONDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetMoveInReadyInvitationData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVEINREADYINVITATIONDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Boolean get_isAlreadyTakeEncounterReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GET_ISALREADYTAKEENCOUNTERREWARD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetSettledOnIslandInvitationData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETSETTLEDONISLANDINVITATIONDATA_OFFSET))(this);
		}

		::miHoYo::HYG::NpcInvitationModule_InvitationData* GetInvitationData(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::miHoYo::HYG::NpcInvitationModule_InvitationData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETINVITATIONDATA_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Int32 _GetListPageDisplayInvitationData_b__21_0(::miHoYo::HYG::NpcInvitationModule_InvitationData* BF834F5665C88EA2, ::miHoYo::HYG::NpcInvitationModule_InvitationData* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::NpcInvitationModule_InvitationData*, ::miHoYo::HYG::NpcInvitationModule_InvitationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE__GETLISTPAGEDISPLAYINVITATIONDATA_B__21_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetListPageDisplayInvitationData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETLISTPAGEDISPLAYINVITATIONDATA_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Boolean HasNpcHouseAreaSelected(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_HASNPCHOUSEAREASELECTED_OFFSET))(this, F342E1E0860FA90A);
		}

		::System::Int32 GetSettledOnIslandNpcCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETSETTLEDONISLANDNPCCOUNT_OFFSET))(this);
		}

		static ::System::UInt64 Fnv1A64Hash(::System::String* F26414C46C419C55)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_FNV1A64HASH_OFFSET))(F26414C46C419C55);
		}

		::System::Boolean IsNpcMovingOut(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ISNPCMOVINGOUT_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void OnSelfEnterSceneNotify(::Proto::SelfEnterSceneNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ONSELFENTERSCENENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::UInt32 get_EncounterNpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GET_ENCOUNTERNPCCONFIGID_OFFSET))(this);
		}

		::Proto::NpcResidentStatus GetResidentStatus(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::Proto::NpcResidentStatus(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETRESIDENTSTATUS_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Int32 GetMovingNpcCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_GETMOVINGNPCCOUNT_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_CREATE_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void set_isAlreadyTakeEncounterReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_SET_ISALREADYTAKEENCOUNTERREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnChangeNpcResidentsNotify(::Proto::ChangeNpcResidentsNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_ONCHANGENPCRESIDENTSNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
