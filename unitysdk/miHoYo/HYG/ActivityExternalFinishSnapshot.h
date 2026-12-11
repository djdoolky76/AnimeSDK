#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ActivityExternalFinishGrantMode.h"
#include "unitysdk/Proto/ExternalFinishClientState.h"
#include "unitysdk/Proto/ExternalFinishQueryStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ActivityComponentData; }
namespace Proto { class ItemParams; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_APPLY_OFFSET UNITYSDK_OFFSET(0x9884F10)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_CLEARLASTCLAIMREWARDS_OFFSET UNITYSDK_OFFSET(0x9885970)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_FINISHCLAIM_OFFSET UNITYSDK_OFFSET(0x9884A20)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETLASTCLAIMREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x9885550)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETLASTCLAIMREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x98845B0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x9884DF0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x9885B90)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x9884590)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_CANCLAIM_OFFSET UNITYSDK_OFFSET(0x98846D0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_GRANTMODE_OFFSET UNITYSDK_OFFSET(0x9885930)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_HASDATA_OFFSET UNITYSDK_OFFSET(0x9885940)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0x98846C0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISCLAIMMODE_OFFSET UNITYSDK_OFFSET(0x98846F0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x9884F00)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_LASTCLAIMREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x98846A0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_PLATFORMRETCODE_OFFSET UNITYSDK_OFFSET(0x9884580)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_QUERYSTATUS_OFFSET UNITYSDK_OFFSET(0x9885640)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x9885910)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_STATE_OFFSET UNITYSDK_OFFSET(0x9885B80)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x98853B0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_REPORTVIEW_OFFSET UNITYSDK_OFFSET(0x9885650)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_REQUESTCLAIM_OFFSET UNITYSDK_OFFSET(0x9884700)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_RESET_OFFSET UNITYSDK_OFFSET(0x9884D10)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_GRANTMODE_OFFSET UNITYSDK_OFFSET(0x9884EE0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_HASDATA_OFFSET UNITYSDK_OFFSET(0x98845A0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x9885950)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_PLATFORMRETCODE_OFFSET UNITYSDK_OFFSET(0x9884DE0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_QUERYSTATUS_OFFSET UNITYSDK_OFFSET(0x9885960)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_STATE_OFFSET UNITYSDK_OFFSET(0x9884EF0)
#define MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x9885A20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityExternalFinishSnapshot_TypeDefinitionIndex = 21929;

	class ActivityExternalFinishSnapshot : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastClaimRewards; // 0x10
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _rewards; // 0x18
		::HYGProtoTool::ActivityExternalFinishGrantMode _GrantMode_k__BackingField; // 0x20
		::System::UInt32 _ActivityId_k__BackingField; // 0x24
		::System::Boolean _isObsolete; // 0x28
		::System::Boolean _isClaiming; // 0x29
		::System::Boolean _HasData_k__BackingField; // 0x2A
		::System::Boolean _IsSentByMail_k__BackingField; // 0x2B
		::System::Int32 _PlatformRetcode_k__BackingField; // 0x2C
		::Proto::ExternalFinishQueryStatus _QueryStatus_k__BackingField; // 0x30
		::Proto::ExternalFinishClientState _State_k__BackingField; // 0x34

		::System::Void _ctor(::System::UInt32 EF961574D7E50379)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT__CTOR_OFFSET))(this, EF961574D7E50379);
		}

		::System::Int32 get_PlatformRetcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_PLATFORMRETCODE_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void set_HasData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_HASDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetLastClaimRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETLASTCLAIMREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_LastClaimRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_LASTCLAIMREWARDCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsClaiming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISCLAIMING_OFFSET))(this);
		}

		::System::Boolean get_CanClaim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_CANCLAIM_OFFSET))(this);
		}

		::System::Boolean get_IsClaimMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISCLAIMMODE_OFFSET))(this);
		}

		::System::Void RequestClaim(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_REQUESTCLAIM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_RESET_OFFSET))(this);
		}

		::System::Void set_PlatformRetcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_PLATFORMRETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 GetRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_GrantMode(::HYGProtoTool::ActivityExternalFinishGrantMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ActivityExternalFinishGrantMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_GRANTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::Proto::ExternalFinishClientState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalFinishClientState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSentByMail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_ISSENTBYMAIL_OFFSET))(this);
		}

		::System::Boolean Apply(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* F1E6B81FCABF775F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_APPLY_OFFSET))(this, F1E6B81FCABF775F);
		}

		::System::Void FinishClaim(::System::Int32 EFF6FE5826549D43, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* B4D2452C517767AF, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_FINISHCLAIM_OFFSET))(this, EFF6FE5826549D43, B4D2452C517767AF, B3D271288425E9AB);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_ONOBSOLETE_OFFSET))(this);
		}

		::System::UInt32 GetLastClaimRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETLASTCLAIMREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::Proto::ExternalFinishQueryStatus get_QueryStatus()
		{
			return ((::Proto::ExternalFinishQueryStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_QUERYSTATUS_OFFSET))(this);
		}

		::System::Void ReportView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_REPORTVIEW_OFFSET))(this);
		}

		::System::Int32 get_RewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_REWARDCOUNT_OFFSET))(this);
		}

		::HYGProtoTool::ActivityExternalFinishGrantMode get_GrantMode()
		{
			return ((::HYGProtoTool::ActivityExternalFinishGrantMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_GRANTMODE_OFFSET))(this);
		}

		::System::Boolean get_HasData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_HASDATA_OFFSET))(this);
		}

		::System::Void set_IsSentByMail(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_ISSENTBYMAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QueryStatus(::Proto::ExternalFinishQueryStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalFinishQueryStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_SET_QUERYSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearLastClaimRewards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_CLEARLASTCLAIMREWARDS_OFFSET))(this);
		}

		::Proto::ExternalFinishClientState get_State()
		{
			return ((::Proto::ExternalFinishClientState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GET_STATE_OFFSET))(this);
		}

		::System::UInt32 GetRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYEXTERNALFINISHSNAPSHOT_GETREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
