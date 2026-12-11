#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfg.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class ActivityAdvanceInfo; }
namespace Proto { class ActivityComponentData; }
namespace Proto { class ActivityInfo; }
namespace Proto { class ItemParams; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_APPLYCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x9D5D110)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_CLEARLASTCLAIMREWARDS_OFFSET UNITYSDK_OFFSET(0x9D5DB00)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_COPYITEMS_OFFSET UNITYSDK_OFFSET(0x9D5D570)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_FINISHTAKE_OFFSET UNITYSDK_OFFSET(0x9D5DBB0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETLASTCLAIMREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x9D5E4E0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETLASTCLAIMREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x9D5E800)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x9D5E6E0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x9D5DE20)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_CANCLAIM_OFFSET UNITYSDK_OFFSET(0x9D5E480)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x9D5E4B0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_HASDATA_OFFSET UNITYSDK_OFFSET(0x9D5DE10)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0x9D5E6B0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x9D5E7F0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x9D5DD30)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_LASTCLAIMREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x9D5D790)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_MAILCFGID_OFFSET UNITYSDK_OFFSET(0x9D5E900)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x9D5D7B0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_TAKETIME_OFFSET UNITYSDK_OFFSET(0x9D5D100)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x9D5DD40)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0x9D5E5E0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x9D5D8B0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9D5DF20)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9D5D7D0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_REQUESTTAKEREWARD_OFFSET UNITYSDK_OFFSET(0x9D5E010)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_RESETMAILREWARD_OFFSET UNITYSDK_OFFSET(0x9D5D4A0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x9D5E5D0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_HASDATA_OFFSET UNITYSDK_OFFSET(0x9D5E8F0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISCLAIMING_OFFSET UNITYSDK_OFFSET(0x9D5DFF0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x9D5DE00)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x9D5E4C0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_MAILCFGID_OFFSET UNITYSDK_OFFSET(0x9D5DF10)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_TAKETIME_OFFSET UNITYSDK_OFFSET(0x9D5E000)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5E910)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0x9D5E6C0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0x9D5E7D0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET UNITYSDK_OFFSET(0x9D5E4D0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9D5E6D0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0x9D5D8A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MailRewardActivityData_TypeDefinitionIndex = 22889;

	class MailRewardActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _lastClaimRewards; // 0x60
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _rewards; // 0x68
		::System::Boolean _IsSentByMail_k__BackingField; // 0x70
		::System::Boolean _IsTaken_k__BackingField; // 0x71
		::System::Byte _padding0[0x2];
		::System::UInt32 _MailCfgId_k__BackingField; // 0x74
		::System::Boolean _isObsolete; // 0x78
		::System::Boolean _IsClaiming_k__BackingField; // 0x79
		::System::Boolean _HasData_k__BackingField; // 0x7A
		::System::Byte _padding1[0x1];
		::System::UInt32 _TakeTime_k__BackingField; // 0x7C
		::System::UInt32 _ComponentId_k__BackingField; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_TakeTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_TAKETIME_OFFSET))(this);
		}

		::System::Void ApplyComponents(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* F1E6B81FCABF775F)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_APPLYCOMPONENTS_OFFSET))(this, F1E6B81FCABF775F);
		}

		::System::Int32 get_LastClaimRewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_LASTCLAIMREWARDCOUNT_OFFSET))(this);
		}

		::System::Int32 get_RewardCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_REWARDCOUNT_OFFSET))(this);
		}

		::System::Void OnServerDataUpdate(::Proto::ActivityInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONSERVERDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void __iFixBaseProxy_OnServerDataUpdate(::Proto::ActivityInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONOBSOLETE_OFFSET))(this);
		}

		::System::Void FinishTake(::System::Int32 EFF6FE5826549D43, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* B4D2452C517767AF, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_FINISHTAKE_OFFSET))(this, EFF6FE5826549D43, B4D2452C517767AF, B3D271288425E9AB);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void set_IsSentByMail(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISSENTBYMAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_HASDATA_OFFSET))(this);
		}

		::System::UInt32 GetRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_MailCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_MAILCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void set_IsClaiming(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISCLAIMING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearLastClaimRewards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_CLEARLASTCLAIMREWARDS_OFFSET))(this);
		}

		::System::Void set_TakeTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_TAKETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CopyItems(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* A729875DF9D84702)
		{
			return ((::System::Void(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_COPYITEMS_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		::System::Void ResetMailReward()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_RESETMAILREWARD_OFFSET))(this);
		}

		::System::Void RequestTakeReward(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_REQUESTTAKEREWARD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_COMPONENTID_OFFSET))(this);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnObsolete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONOBSOLETE_OFFSET))(this);
		}

		::System::UInt32 GetLastClaimRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETLASTCLAIMREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnInit(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::ExcelData::BActivityCfg AB4F348909CDB8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_ONINIT_OFFSET))(this, F91819856C862CCF, AB4F348909CDB8C7);
		}

		::System::Boolean get_IsClaiming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISCLAIMING_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnServerAdvanceDataUpdate(::Proto::ActivityAdvanceInfo* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONSERVERADVANCEDATAUPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetRewardItemCount(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETREWARDITEMCOUNT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_OnInit(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::ExcelData::BActivityCfg E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA___IFIXBASEPROXY_ONINIT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean get_IsSentByMail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_ISSENTBYMAIL_OFFSET))(this);
		}

		::System::Boolean get_CanClaim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_CANCLAIM_OFFSET))(this);
		}

		::System::UInt32 GetLastClaimRewardItemId(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GETLASTCLAIMREWARDITEMID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_HasData(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_SET_HASDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MailCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_GET_MAILCFGID_OFFSET))(this);
		}
	};
}
