#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/AISystemBase.h"
#include "unitysdk/miHoYo/HYG/PlayerFlowAction.h"
#include "unitysdk/B5AF004BD47BDBF5.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAffairCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractPoolCfg.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AffairData; }
namespace Proto { class AffairDispatchInfo; }
namespace Proto { class AffairStepData; }
namespace Proto { class AllocateNpcAffairRsp; }
namespace Proto { class DiscardNpcAffairNotify; }
namespace Proto { class DiscardNpcAffairRsp; }
namespace Proto { class NpcAffairFreezeTypeUpdateNotify; }
namespace Proto { class NpcAffairRecycleNotify; }
namespace Proto { class NpcAffairSyncFieldDataNotify; }
namespace Proto { class NpcAffairTargetFinishNotify; }
namespace Proto { class NpcAffairTransferRsp; }
namespace Proto { class NpcDinner; }
namespace Proto { class PlayerTriggerNpcAffairDataNotify; }
namespace Proto { class PlayerTriggerNpcAffairNpcInfo; }
namespace Proto { class PlayerTriggerNpcAffairRsp; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }
namespace miHoYo::HYG::AI { class NpcAffairStepConfig; }
namespace miHoYo::HYG::AI { class NpcAffairTrigger; }
namespace miHoYo::HYG::AI { class SmartConditionData; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ADDCONDITION_OFFSET UNITYSDK_OFFSET(0x9BB4400)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ADDORUPDATEAFFAIRSTEP_OFFSET UNITYSDK_OFFSET(0x9BB2CC0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_BROADCASTFEASTEVENTDONE_OFFSET UNITYSDK_OFFSET(0x9BB7B60)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CHECKNICKNAME_OFFSET UNITYSDK_OFFSET(0x9BB85D0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEARDAILYEVENT_OFFSET UNITYSDK_OFFSET(0x9BB6DF0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEARDATA_OFFSET UNITYSDK_OFFSET(0x9BB1EE0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x9BB1CB0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_DESTROY_OFFSET UNITYSDK_OFFSET(0x9BB5EE0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_EXECUTELEAVESCENEHANDLE_OFFSET UNITYSDK_OFFSET(0x9BB4290)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_FINDCURSCENELIMITSTEP_OFFSET UNITYSDK_OFFSET(0x9BB1A10)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_FINISHDAILYEVENT_OFFSET UNITYSDK_OFFSET(0x9BBC120)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETACTIVEAFFAIRCOUNT_OFFSET UNITYSDK_OFFSET(0x9BBA100)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETACTIVEPOOLCOUNT_OFFSET UNITYSDK_OFFSET(0x9BBA380)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETAFFAIRCFG_OFFSET UNITYSDK_OFFSET(0x9BAF8E0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURAFFAIRIDINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9BBDBA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURAFFAIRNPCIDINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9BB28F0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURSTEPIDINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9BBAB20)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETFROZENDISPLAYSTEP_OFFSET UNITYSDK_OFFSET(0x9BB5CA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETSTEPBYAFFAIRID_OFFSET UNITYSDK_OFFSET(0x9BBD5E0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETSTEPCFG_OFFSET UNITYSDK_OFFSET(0x9BAF740)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETTRACKINGAFFAIRTARGETTAG_OFFSET UNITYSDK_OFFSET(0x9BB2280)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_DATA_OFFSET UNITYSDK_OFFSET(0x9BB1C20)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_ISCLEARING_OFFSET UNITYSDK_OFFSET(0x9BB2AF0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_ONTRIGGERCONDITIONFINISHEDCB_OFFSET UNITYSDK_OFFSET(0x9BB0060)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_STEPS_OFFSET UNITYSDK_OFFSET(0x9BBA820)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_HOTRELOADSTEPCFG_OFFSET UNITYSDK_OFFSET(0x9BB2510)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_HOTRELOADTRIGGERCFG_OFFSET UNITYSDK_OFFSET(0x9BAF9B0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_INITAI_OFFSET UNITYSDK_OFFSET(0x9BBA720)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x9BB7C20)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISAFFAIRACTIVEMAXOK_1_OFFSET UNITYSDK_OFFSET(0x9BB6A10)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISAFFAIRACTIVEMAXOK_OFFSET UNITYSDK_OFFSET(0x9BB3EC0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISPLAYERTRIGGERAFFAIRCANBETRIGGERED_OFFSET UNITYSDK_OFFSET(0x9BBB1C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_LOADNPCAFFAIRCONFIG_OFFSET UNITYSDK_OFFSET(0x9BB2770)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_LOADNPCAFFAIRTRIGGERCFG_OFFSET UNITYSDK_OFFSET(0x9BAFEE0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_MIHOYO_HYG_IPLAYERFLOWCONFIRMPROVIDER_COMMITFLOWCONFIRM_OFFSET UNITYSDK_OFFSET(0x9BB4170)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_MIHOYO_HYG_IPLAYERFLOWCONFIRMPROVIDER_TRYGETFLOWCONFIRM_OFFSET UNITYSDK_OFFSET(0x9BB1840)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0x9BB51D0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONNPCAFFAIRSYNCFIELDDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9BBD700)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONNPCAFFAIRTARGETFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0x9BBD3C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONPLAYERTRIGGERNPCAFFAIRDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9BBB7C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONPLAYERTRIGGERNPCAFFAIRRSP_OFFSET UNITYSDK_OFFSET(0x9BBD0F0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEALLOCATENPCAFFAIRRSP_OFFSET UNITYSDK_OFFSET(0x9BB00C0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEDISCARDNPCAFFAIRNOTIFY_OFFSET UNITYSDK_OFFSET(0x9BBE080)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEDISCARDNPCAFFAIRRSP_OFFSET UNITYSDK_OFFSET(0x9BBAD30)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRFREEZETYPEUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0x9BB4BB0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRRECYCLENOTIFY_OFFSET UNITYSDK_OFFSET(0x9BB3660)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRTRANSFERRSP_OFFSET UNITYSDK_OFFSET(0x9BB8F30)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONTRIGGERCONDITIONFINISHED_OFFSET UNITYSDK_OFFSET(0x9BBBBD0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONUPDATECONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0x9BB5DB0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_PROCESSUPDATENPCAFFAIRSTEP_OFFSET UNITYSDK_OFFSET(0x9BB9CA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REGISTERDISCARDNPCAFFAIRRSPCALLBACK_OFFSET UNITYSDK_OFFSET(0x9BB7300)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0x9BB5380)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_RELEASEPENDINGFEASTDINNER_OFFSET UNITYSDK_OFFSET(0x9BB68A0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_RELOADRES_OFFSET UNITYSDK_OFFSET(0x9BBDAF0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REMOVECONDITION_OFFSET UNITYSDK_OFFSET(0x9BB5AD0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_SETAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x9BB0AB0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_SET_ISCLEARING_OFFSET UNITYSDK_OFFSET(0x9BB2AE0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRDATAINPERFORMANCE_1_OFFSET UNITYSDK_OFFSET(0x9BBDDA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRDATAINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9BB4520)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRSTEPDATAINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9BBAA10)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETTRACKINGAFFAIR_OFFSET UNITYSDK_OFFSET(0x9BB7430)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYNOTIFYFEASTEVENTDONE_OFFSET UNITYSDK_OFFSET(0x9BB7690)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x9BB0760)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UNREGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0x9BB1580)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UPDATEAFFAIRSTEP_OFFSET UNITYSDK_OFFSET(0x9BB2B00)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UPDATEALLAFFAIRSTEP_OFFSET UNITYSDK_OFFSET(0x9BB0DA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__CACHEFROZENDISPLAYSTEP_OFFSET UNITYSDK_OFFSET(0x9BBA830)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x9BB4810)
#define MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__REMOVEFROZENDISPLAYSTEP_OFFSET UNITYSDK_OFFSET(0x9BB34D0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairSystem_TypeDefinitionIndex = 22371;

	class NpcAffairSystem : public ::miHoYo::HYG::AI::AISystemBase
	{
	public:
		static ::System::Int32* StaticGet_index()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSystem_TypeDefinitionIndex)->GetStaticField(0x6B24, 1);
		}
		// static const ::System::String* AffairTriggerCfgPath; // 0x0
		// static const ::System::String* AffairConfigPath; // 0x0
		// static const ::System::String* AffairSourceCfgPath; // 0x0
		// static const ::System::Single PendingFeastSettleDelayAfterSceneReady; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::NpcAffairStepClientData*>* _frozenDisplaySteps; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::SmartConditionData*>* _conditions; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairTrigger*>* _triggerCfg; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Action_1<::System::Int32>*>* _discardNpcAffairRspCallbackDict; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _cacheSet; // 0x38
		::miHoYo::HYG::AI::NpcAffairStepClientData* _pendingLeaveSceneStep; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _npcAffairDailyTriggerCount; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*>* _dailyEventConfig; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::NpcAffairStepClientData*>* _steps; // 0x58
		::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* _onTriggerConditionFinishedCb; // 0x60
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::PlayerTriggerNpcAffairNpcInfo*>* _npcAffairTypeDailyTriggerCount; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _npcAffairWeeklyTriggerCount; // 0x70
		::Proto::NpcDinner* _pendingFeastDinner; // 0x78
		::System::Collections::Generic::List_1<::Proto::AffairDispatchInfo*>* _onTalkAffairInfos; // 0x80
		::System::UInt64 _pendingLeaveSceneStepKey; // 0x88
		::System::Boolean _IsClearing_k__BackingField; // 0x90
		::System::Boolean _triggerInit; // 0x91
		::System::Byte _padding0[0x2];
		::System::Int32 _feastReadySerial; // 0x94

		::System::Void _ctor(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::miHoYo::HYG::AI::NpcAffairStepConfig* GetStepCfg(::System::UInt32 F4C0696FAF4E1A07, ::System::UInt32 FD16D3F8355FE649)
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepConfig*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETSTEPCFG_OFFSET))(this, F4C0696FAF4E1A07, FD16D3F8355FE649);
		}

		::System::Void HotReloadTriggerCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_HOTRELOADTRIGGERCFG_OFFSET))(this);
		}

		::System::Void OnReceiveAllocateNpcAffairRsp(::Proto::AllocateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEALLOCATENPCAFFAIRRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void UnregisterTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UNREGISTERTRIGGER_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_IPlayerFlowConfirmProvider_TryGetFlowConfirm(::miHoYo::HYG::PlayerFlowAction B68FE63E3C4511BA, ::B5AF004BD47BDBF5& F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlayerFlowAction, ::B5AF004BD47BDBF5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_MIHOYO_HYG_IPLAYERFLOWCONFIRMPROVIDER_TRYGETFLOWCONFIRM_OFFSET))(this, B68FE63E3C4511BA, F57FC2D4DBE7DE61);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::AffairData*>* get_Data()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::AffairData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_DATA_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEAR_OFFSET))(this);
		}

		::System::UInt32 GetTrackingAffairTargetTag(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETTRACKINGAFFAIRTARGETTAG_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Void HotReloadStepCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_HOTRELOADSTEPCFG_OFFSET))(this);
		}

		static ::System::UInt32 GetCurAffairNpcIdInPerformance()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURAFFAIRNPCIDINPERFORMANCE_OFFSET))();
		}

		::System::Void set_IsClearing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_SET_ISCLEARING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClearing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_ISCLEARING_OFFSET))(this);
		}

		::System::Void UpdateAffairStep(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UPDATEAFFAIRSTEP_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Void OnReceiveNpcAffairRecycleNotify(::Proto::NpcAffairRecycleNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairRecycleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRRECYCLENOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Void miHoYo_HYG_IPlayerFlowConfirmProvider_CommitFlowConfirm(::miHoYo::HYG::PlayerFlowAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlayerFlowAction))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_MIHOYO_HYG_IPLAYERFLOWCONFIRMPROVIDER_COMMITFLOWCONFIRM_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void AddCondition(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::AI::SmartConditionData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::AI::SmartConditionData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ADDCONDITION_OFFSET))(this, FACD45542242DFC4, AB86B43DFE29D347);
		}

		static ::System::Boolean TryGetCurAffairDataInPerformance(::Proto::AffairData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::Proto::AffairData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRDATAINPERFORMANCE_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void OnReceiveNpcAffairFreezeTypeUpdateNotify(::Proto::NpcAffairFreezeTypeUpdateNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRFREEZETYPEUPDATENOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Void OnLevelPrepare(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONLEVELPREPARE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void RegisterTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REGISTERTRIGGER_OFFSET))(this);
		}

		::System::Void RemoveCondition(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::AI::SmartConditionData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::AI::SmartConditionData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REMOVECONDITION_OFFSET))(this, FACD45542242DFC4, AB86B43DFE29D347);
		}

		::System::Void UpdateAllAffairStep(::System::Boolean B0B393E6C37530B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_UPDATEALLAFFAIRSTEP_OFFSET))(this, B0B393E6C37530B7);
		}

		::miHoYo::HYG::AI::NpcAffairStepClientData* GetFrozenDisplayStep(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepClientData*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETFROZENDISPLAYSTEP_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Void OnUpdateConditionNotify(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONUPDATECONDITIONNOTIFY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_DESTROY_OFFSET))(this);
		}

		::System::Boolean IsAffairActiveMaxOk(::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISAFFAIRACTIVEMAXOK_OFFSET))(this, F4C0696FAF4E1A07);
		}

		::System::Void ClearDailyEvent(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::System::Action_1<::System::Int32>* AD8BE90AD11522B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEARDAILYEVENT_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, AD8BE90AD11522B1);
		}

		::System::Boolean TryGetTrackingAffair(::System::UInt32& B5E838D11F7E6DA5, ::System::UInt32& F4C0696FAF4E1A07)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETTRACKINGAFFAIR_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairTrigger*>* LoadNpcAffairTriggerCfg()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairTrigger*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_LOADNPCAFFAIRTRIGGERCFG_OFFSET))();
		}

		::System::Boolean TryTriggerEvent(::System::UInt32 A798D77589A1327C, ::Proto::AffairData* B72F5405BA5CDF15)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYTRIGGEREVENT_OFFSET))(this, A798D77589A1327C, B72F5405BA5CDF15);
		}

		::System::Void TryNotifyFeastEventDone(::Proto::NpcDinner* A2557DA7910DAA71)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYNOTIFYFEASTEVENTDONE_OFFSET))(this, A2557DA7910DAA71);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_INIT_OFFSET))(this);
		}

		::System::Void SetAffairData(::System::UInt32 B5E838D11F7E6DA5, ::Proto::AffairData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_SETAFFAIRDATA_OFFSET))(this, B5E838D11F7E6DA5, F292D0538C50B485);
		}

		::System::Void ReleasePendingFeastDinner()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_RELEASEPENDINGFEASTDINNER_OFFSET))(this);
		}

		::System::Void CheckNickName(::System::UInt32 B788E12567C9D8B4, ::System::Action_1<::System::Int32>* AD8BE90AD11522B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CHECKNICKNAME_OFFSET))(this, B788E12567C9D8B4, AD8BE90AD11522B1);
		}

		::System::Void OnReceiveNpcAffairTransferRsp(::Proto::NpcAffairTransferRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVENPCAFFAIRTRANSFERRSP_OFFSET))(this, B211F7802949BF11);
		}

		::miHoYo::HYG::AI::NpcAffairStepClientData* FindCurSceneLimitStep(::System::UInt64& AFDD97820E75DE5D)
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepClientData*(*)(::PVOID, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_FINDCURSCENELIMITSTEP_OFFSET))(this, AFDD97820E75DE5D);
		}

		::System::Void ProcessUpdateNpcAffairStep(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::Proto::AffairStepData* A1201F449943CDAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_PROCESSUPDATENPCAFFAIRSTEP_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, A1201F449943CDAB);
		}

		::System::Boolean IsAffairActiveMaxOk_1(::System::UInt32 F4C0696FAF4E1A07, ::miHoYo::HYG::ExcelData::BNpcAffairCfg A9FF222B598023D1, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg E6B654D98B7A0299)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BNpcAffairCfg, ::miHoYo::HYG::ExcelData::BNpcInteractPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISAFFAIRACTIVEMAXOK_1_OFFSET))(this, F4C0696FAF4E1A07, A9FF222B598023D1, E6B654D98B7A0299);
		}

		::System::Void InitAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_INITAI_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::NpcAffairStepClientData*>* get_Steps()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::NpcAffairStepClientData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_STEPS_OFFSET))(this);
		}

		::System::Void AddOrUpdateAffairStep(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::Proto::AffairData* B72F5405BA5CDF15, ::System::Boolean B0B393E6C37530B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Proto::AffairData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ADDORUPDATEAFFAIRSTEP_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, B72F5405BA5CDF15, B0B393E6C37530B7);
		}

		::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>* get_OnTriggerConditionFinishedCb()
		{
			return ((::System::Func_2<::miHoYo::HYG::AI::NpcAffairTrigger*, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GET_ONTRIGGERCONDITIONFINISHEDCB_OFFSET))(this);
		}

		static ::System::Boolean TryGetCurAffairStepDataInPerformance(::miHoYo::HYG::AI::NpcAffairStepClientData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::NpcAffairStepClientData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRSTEPDATAINPERFORMANCE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::UInt32 GetCurStepIdInPerformance()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURSTEPIDINPERFORMANCE_OFFSET))();
		}

		::System::Void OnReceiveDiscardNpcAffairRsp(::Proto::DiscardNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEDISCARDNPCAFFAIRRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean IsPlayerTriggerAffairCanBeTriggered(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ISPLAYERTRIGGERAFFAIRCANBETRIGGERED_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Void OnPlayerTriggerNpcAffairDataNotify(::Proto::PlayerTriggerNpcAffairDataNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONPLAYERTRIGGERNPCAFFAIRDATANOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Void _cacheFrozenDisplayStep(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::Proto::AffairData* B72F5405BA5CDF15)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__CACHEFROZENDISPLAYSTEP_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, A9FF222B598023D1, B72F5405BA5CDF15);
		}

		::System::Void _removeFrozenDisplayStep(::System::UInt64 B5C4EEACB6A51F47)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM__REMOVEFROZENDISPLAYSTEP_OFFSET))(this, B5C4EEACB6A51F47);
		}

		::miHoYo::HYG::AI::NpcAffairConfig* GetAffairCfg(::System::UInt32 F587995595C81441)
		{
			return ((::miHoYo::HYG::AI::NpcAffairConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETAFFAIRCFG_OFFSET))(this, F587995595C81441);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_CLEARDATA_OFFSET))(this);
		}

		::System::Boolean OnTriggerConditionFinished(::miHoYo::HYG::AI::NpcAffairTrigger* E85323CF2D84D60D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairTrigger*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONTRIGGERCONDITIONFINISHED_OFFSET))(this, E85323CF2D84D60D);
		}

		::System::Void ExecuteLeaveSceneHandle(::miHoYo::HYG::AI::NpcAffairStepClientData* A1201F449943CDAB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairStepClientData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_EXECUTELEAVESCENEHANDLE_OFFSET))(this, A1201F449943CDAB);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*>* LoadNpcAffairConfig()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcAffairConfig*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_LOADNPCAFFAIRCONFIG_OFFSET))();
		}

		::System::Void OnPlayerTriggerNpcAffairRsp(::Proto::PlayerTriggerNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONPLAYERTRIGGERNPCAFFAIRRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnNpcAffairTargetFinishNotify(::Proto::NpcAffairTargetFinishNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONNPCAFFAIRTARGETFINISHNOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::miHoYo::HYG::AI::NpcAffairStepClientData* GetStepByAffairId(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepClientData*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETSTEPBYAFFAIRID_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Int32 GetActiveAffairCount(::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETACTIVEAFFAIRCOUNT_OFFSET))(this, F4C0696FAF4E1A07);
		}

		::System::Void FinishDailyEvent(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::System::Action_1<::System::Int32>* AD8BE90AD11522B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_FINISHDAILYEVENT_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, AD8BE90AD11522B1);
		}

		::System::Void OnNpcAffairSyncFieldDataNotify(::Proto::NpcAffairSyncFieldDataNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONNPCAFFAIRSYNCFIELDDATANOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_RELOADRES_OFFSET))(this);
		}

		static ::System::UInt32 GetCurAffairIdInPerformance()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETCURAFFAIRIDINPERFORMANCE_OFFSET))();
		}

		::System::Void BroadcastFeastEventDone(::Proto::NpcDinner* A2557DA7910DAA71)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_BROADCASTFEASTEVENTDONE_OFFSET))(this, A2557DA7910DAA71);
		}

		static ::System::Boolean TryGetCurAffairDataInPerformance_1(::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4, ::Proto::AffairData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*, ::Proto::AffairData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_TRYGETCURAFFAIRDATAINPERFORMANCE_1_OFFSET))(B3A520062982CAA4, AB86B43DFE29D347);
		}

		::System::Void RegisterDiscardNpcAffairRspCallback(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::System::Action_1<::System::Int32>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_REGISTERDISCARDNPCAFFAIRRSPCALLBACK_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07, E72EDA4EF58A5DCB);
		}

		::System::Void OnReceiveDiscardNpcAffairNotify(::Proto::DiscardNpcAffairNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_ONRECEIVEDISCARDNPCAFFAIRNOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Int32 GetActivePoolCount(::System::UInt32 A8445E6FC4DFA252)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSYSTEM_GETACTIVEPOOLCOUNT_OFFSET))(this, A8445E6FC4DFA252);
		}
	};
}
