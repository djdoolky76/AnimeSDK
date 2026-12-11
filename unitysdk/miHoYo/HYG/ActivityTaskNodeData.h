#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTaskCfg.h"
#include "unitysdk/miHoYo/HYG/ActivityTaskState.h"
#include "unitysdk/miHoYo/HYG/ActivityTaskNodeData_B280BBBD4AEF3401.h"

namespace Proto { class Tracker; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_APPLYSERVERENTRY_OFFSET UNITYSDK_OFFSET(0xCCDD2C0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_CLEARSERVERENTRY_OFFSET UNITYSDK_OFFSET(0xCCDDA40)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_COLLECTSERVERREWARDS_OFFSET UNITYSDK_OFFSET(0xCCDD3C0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETGOALPROGRESS_OFFSET UNITYSDK_OFFSET(0xCCDCD70)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETJUMPID_OFFSET UNITYSDK_OFFSET(0xCCDDBE0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xCCDE370)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xCCDE4A0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETTRACKER_OFFSET UNITYSDK_OFFSET(0xCCDE060)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CANCLAIM_OFFSET UNITYSDK_OFFSET(0xCCDE830)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CFG_OFFSET UNITYSDK_OFFSET(0xCCDD120)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CLAIMCONFIGID_OFFSET UNITYSDK_OFFSET(0xCCDE490)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xCCDE760)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_DISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xCCDD290)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISCLAIMED_OFFSET UNITYSDK_OFFSET(0xCCDD280)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCCDD130)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCCDDF40)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_JUMPCOUNT_OFFSET UNITYSDK_OFFSET(0xCCDE5C0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_JUMPID_OFFSET UNITYSDK_OFFSET(0xCCDDD00)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xCCDE790)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xCCDE7D0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xCCDE340)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKDESC_OFFSET UNITYSDK_OFFSET(0xCCDDB10)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xCCDDB40)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKTYPE_OFFSET UNITYSDK_OFFSET(0xCCDE620)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0xCCDD080)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xCCDE300)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xCCDE600)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKTIMEUTCSEC_OFFSET UNITYSDK_OFFSET(0xCCDDD60)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_MARKCLAIMED_OFFSET UNITYSDK_OFFSET(0xCCDE6C0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_SET_CFG_OFFSET UNITYSDK_OFFSET(0xCCDDCF0)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_SET_CLAIMCONFIGID_OFFSET UNITYSDK_OFFSET(0xCCDDB30)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_TRYGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xCCDD170)
#define MIHOYO_HYG_ACTIVITYTASKNODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDDE60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityTaskNodeData_TypeDefinitionIndex = 16012;

	class ActivityTaskNodeData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BActivityTaskCfg _Cfg_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _serverRewards; // 0x20
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _rewards; // 0x28
		::System::Nullable_1<::System::DateTime> _unlockLocalTime; // 0x30
		::System::Byte _padding0[0x8];
		::System::UInt32 _serverTargetProgress; // 0x40
		::System::Boolean _localClaimed; // 0x44
		::System::Boolean _serverIsTaken; // 0x45
		::System::Boolean _hasServerEntry; // 0x46
		::System::Byte _padding1[0x1];
		::System::UInt32 _serverCurrentProgress; // 0x48
		::System::UInt32 _ClaimConfigId_k__BackingField; // 0x4C
		::System::UInt32 _serverGoalIndex; // 0x50

		::System::Void _ctor(::miHoYo::HYG::ExcelData::BActivityTaskCfg A9FF222B598023D1, ::System::Nullable_1<::System::DateTime> AC524A107F0BEB2C, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* B4D2452C517767AF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityTaskCfg, ::System::Nullable_1<::System::DateTime>, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA__CTOR_OFFSET))(this, A9FF222B598023D1, AC524A107F0BEB2C, B4D2452C517767AF);
		}

		::System::UInt32 GetGoalProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETGOALPROGRESS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTaskCfg get_Cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CFG_OFFSET))(this);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TRACKERID_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Boolean get_IsClaimed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISCLAIMED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* get_DisplayRewards()
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_DISPLAYREWARDS_OFFSET))(this);
		}

		::System::Void ApplyServerEntry(::miHoYo::HYG::ActivityTaskNodeData_B280BBBD4AEF3401& A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ActivityTaskNodeData_B280BBBD4AEF3401&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_APPLYSERVERENTRY_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void CollectServerRewards(::miHoYo::HYG::ActivityTaskNodeData_B280BBBD4AEF3401& A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ActivityTaskNodeData_B280BBBD4AEF3401&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_COLLECTSERVERREWARDS_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void ClearServerEntry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_CLEARSERVERENTRY_OFFSET))(this);
		}

		::System::String* get_TaskDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKDESC_OFFSET))(this);
		}

		::System::Void set_ClaimConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_SET_CLAIMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKID_OFFSET))(this);
		}

		::System::UInt32 GetJumpId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETJUMPID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_Cfg(::miHoYo::HYG::ExcelData::BActivityTaskCfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BActivityTaskCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_SET_CFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_JumpId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_JUMPID_OFFSET))(this);
		}

		::System::UInt64 get_UnlockTimeUtcSec()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKTIMEUTCSEC_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::String* get_UnlockCondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKCONDITION_OFFSET))(this);
		}

		::Proto::Tracker* GetTracker()
		{
			return ((::Proto::Tracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETTRACKER_OFFSET))(this);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::UInt32 GetRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::UInt32 get_ClaimConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CLAIMCONFIGID_OFFSET))(this);
		}

		::System::UInt32 GetRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GETREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_JumpCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_JUMPCOUNT_OFFSET))(this);
		}

		::System::String* get_UnlockDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_UNLOCKDESC_OFFSET))(this);
		}

		::System::Void TryGetProgress(::System::UInt32& E8EE855F8FC58C4C, ::System::UInt32& A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_TRYGETPROGRESS_OFFSET))(this, E8EE855F8FC58C4C, A729875DF9D84702);
		}

		::System::UInt32 get_TaskType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_TASKTYPE_OFFSET))(this);
		}

		::System::Void MarkClaimed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_MARKCLAIMED_OFFSET))(this);
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::Int32 get_RewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_REWARDCOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::ActivityTaskState get_State()
		{
			return ((::miHoYo::HYG::ActivityTaskState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_STATE_OFFSET))(this);
		}

		::System::Boolean get_CanClaim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_GET_CANCLAIM_OFFSET))(this);
		}
	};
}
