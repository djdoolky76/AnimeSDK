#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTaskCfg.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ActivityAdvanceInfo; }
namespace Proto { class ActivityComponentData; }
namespace Proto { class ActivityInfo; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ActivityTaskNodeData; }

#define MIHOYO_HYG_TASKLISTACTIVITYDATA_APPLYSERVERENTRIES_OFFSET UNITYSDK_OFFSET(0xC272E20)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_COLLECTSERVERENTRIES_OFFSET UNITYSDK_OFFSET(0xC2715B0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xC2714C0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xC2701B0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKBYID_OFFSET UNITYSDK_OFFSET(0xC26FE90)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKBYINDEX_OFFSET UNITYSDK_OFFSET(0xC2735E0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKCOUNT_OFFSET UNITYSDK_OFFSET(0xC2713A0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPENAME_OFFSET UNITYSDK_OFFSET(0xC273870)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPEREFRESHTYPE_OFFSET UNITYSDK_OFFSET(0xC2702C0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPE_OFFSET UNITYSDK_OFFSET(0xC272C50)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASK_OFFSET UNITYSDK_OFFSET(0xC273710)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xC2735B0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_TASKCOUNT_OFFSET UNITYSDK_OFFSET(0xC2702A0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_TASKTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xC272C20)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_GROUPBYTASKTYPE_OFFSET UNITYSDK_OFFSET(0xC272690)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_HASTASKTYPEREDDOT_OFFSET UNITYSDK_OFFSET(0xC270600)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xC26FFB0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0xC26FAC0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ISCURRENTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xC270BD0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xC271AE0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xC273150)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xC271070)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC2732D0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC272D40)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_ONTRACKERUPDATED_OFFSET UNITYSDK_OFFSET(0xC273400)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_PARSEREWARDS_OFFSET UNITYSDK_OFFSET(0xC270830)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_PARSEUNLOCKTIME_OFFSET UNITYSDK_OFFSET(0xC2724A0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_REQUESTCLAIM_OFFSET UNITYSDK_OFFSET(0xC26FB60)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA_SHOWTASKTYPEREFRESHTIME_OFFSET UNITYSDK_OFFSET(0xC270460)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC270D70)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xC273140)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xC273590)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0xC272C40)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC2735D0)
#define MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xC271AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TaskListActivityData_TypeDefinitionIndex = 12089;

	class TaskListActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		// static const ::System::Char RewardGroupSeparator = 0x3B; // 0x0
		// static const ::System::Char RewardFieldSeparator = 0x2C; // 0x0
		// static const ::System::String* UnlockTimeFormat; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ActivityTaskNodeData*>*>* _tasksByType; // 0x60
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _rewardBuffer; // 0x68
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastClaimRewards; // 0x70
		::System::Action_1<::System::UInt32>* _onTrackerUpdated; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ActivityTaskNodeData*>* _taskById; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::ActivityTaskNodeData*>* _tasks; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _serverEntries; // 0x90
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _trackerIds; // 0x98
		::System::Collections::Generic::List_1<::System::UInt32>* _taskTypes; // 0xA0
		::System::Boolean _isObsolete; // 0xA8
		::System::Boolean _isClaiming; // 0xA9

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsClaiming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ISCLAIMING_OFFSET))(this);
		}

		::System::Void RequestClaim(::System::UInt32 E4E28AFF57F21B8A, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_REQUESTCLAIM_OFFSET))(this, E4E28AFF57F21B8A, B3D271288425E9AB);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::UInt32 GetClaimRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETCLAIMREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_TaskCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_TASKCOUNT_OFFSET))(this);
		}

		::System::UInt32 GetTaskTypeRefreshType(::System::UInt32 A0071C5A207A0B85)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPEREFRESHTYPE_OFFSET))(this, A0071C5A207A0B85);
		}

		::System::Boolean ShowTaskTypeRefreshTime(::System::UInt32 A0071C5A207A0B85)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_SHOWTASKTYPEREFRESHTIME_OFFSET))(this, A0071C5A207A0B85);
		}

		::System::Boolean HasTaskTypeRedDot(::System::UInt32 A0071C5A207A0B85)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_HASTASKTYPEREDDOT_OFFSET))(this, A0071C5A207A0B85);
		}

		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* ParseRewards(::miHoYo::HYG::ExcelData::BActivityTaskCfg A9FF222B598023D1)
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_PARSEREWARDS_OFFSET))(this, A9FF222B598023D1);
		}

		::miHoYo::HYG::ActivityTaskNodeData* GetTaskById(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::miHoYo::HYG::ActivityTaskNodeData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKBYID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Boolean IsCurrentActivityData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ISCURRENTACTIVITYDATA_OFFSET))(this);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Int32 GetTaskCount(::System::UInt32 A0071C5A207A0B85)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKCOUNT_OFFSET))(this, A0071C5A207A0B85);
		}

		::System::UInt32 GetClaimRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETCLAIMREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean CollectServerEntries(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* B0FF8530D73CB232)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_COLLECTSERVERENTRIES_OFFSET))(this, B0FF8530D73CB232);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void LoadConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_LOADCONFIG_OFFSET))(this);
		}

		::System::Int32 get_TaskTypeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_TASKTYPECOUNT_OFFSET))(this);
		}

		::System::Nullable_1<::System::DateTime> ParseUnlockTime(::miHoYo::HYG::ExcelData::BActivityTaskCfg A9FF222B598023D1)
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_PARSEUNLOCKTIME_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::System::UInt32 GetTaskType(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void GroupByTaskType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GROUPBYTASKTYPE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::Void OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void OnTrackerUpdated(::System::UInt32 B22CDA20F9DD3C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_ONTRACKERUPDATED_OFFSET))(this, B22CDA20F9DD3C0F);
		}

		::System::Void __iFixBaseProxy_OnInit(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::ExcelData::BActivityCfg E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ApplyServerEntries()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_APPLYSERVERENTRIES_OFFSET))(this);
		}

		::System::Int32 get_ClaimRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GET_CLAIMREWARDCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::ActivityTaskNodeData* GetTaskByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ActivityTaskNodeData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::ActivityTaskNodeData* GetTask(::System::UInt32 A0071C5A207A0B85, ::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ActivityTaskNodeData*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASK_OFFSET))(this, A0071C5A207A0B85, A49D34EC4D431153);
		}

		::System::String* GetTaskTypeName(::System::UInt32 A0071C5A207A0B85)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TASKLISTACTIVITYDATA_GETTASKTYPENAME_OFFSET))(this, A0071C5A207A0B85);
		}
	};
}
